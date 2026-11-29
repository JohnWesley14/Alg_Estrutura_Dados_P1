#include <stdio.h>
#include "ranking.h"

static int read_int(const char *prompt, int *out_value) {
    printf("%s", prompt);
    if (scanf("%d", out_value) != 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
        return 0;
    }
    return 1;
}

static void print_ranking(const Ranking *ranking) {
    int quantidade = ranking_quantidade(ranking);
    printf("\n--- Ranking do Arcade (%d recordes) ---\n", quantidade);
    if (quantidade == 0) {
        printf("Nenhum recorde registrado ainda.\n");
        return;
    }
    for (int i = 0; i < quantidade; i++) {
        int pontuacao = 0;
        if (ranking_consultar(ranking, i, &pontuacao)) {
            printf("-------------------\n");
            printf("Posicao: %d \nPontos: %d \n", i, pontuacao);
            printf("-------------------\n");
        }
    }
}

int main(void) {
    Ranking ranking;
    int capacidade = 0;
    int menu_option = -1;

    while (1) {
        if (!read_int("Digite o limite de recordes da maquina de Arcade (1 a 100): ", &capacidade)) {
            printf("Entrada invalida! Digite um numero inteiro.\n");
            continue;
        }
        if (ranking_inicializar(&ranking, capacidade)) {
            break;
        }
        printf("Capacidade invalida! Escolha um valor entre 1 e %d.\n", MAX_RECORDES);
    }

    while (menu_option != 0) {
        printf("\n0 - Desligar Maquina");
        printf("\n1 - Buscar por pontuacao exata");
        printf("\n2 - Buscar recorde por posicao no ranking");
        printf("\n3 - Apagar recorde da posicao");
        printf("\n4 - Atualizar recorde na posicao (Novo High Score)");
        printf("\n5 - Exibir Ranking Completo");
        printf("\n6 - Exibir Top High Scores");
        printf("\n7 - Inserir novo recorde");

        if (!read_int("\n\nEscolha a acao do sistema: ", &menu_option)) {
            printf("Opcao invalida! Digite um numero inteiro.\n");
            menu_option = -1;
            continue;
        }

        if (menu_option == 1) {
            int input_value = 0;
            printf("\n-----------------------------------\n");
            if (!read_int("Digite a pontuacao exata que deseja buscar: ", &input_value)) {
                printf("Entrada invalida!\n");
                continue;
            }
            int found_index = ranking_buscar(&ranking, input_value);
            if (found_index != -1) {
                printf("Pontuacao encontrada! Esta na posicao: %d do ranking.\n", found_index);
            } else {
                printf("Nenhum jogador atingiu essa pontuacao exata ainda.\n");
            }
        } else if (menu_option == 2) {
            int quantidade = ranking_quantidade(&ranking);
            printf("\n-----------------------------------\n");
            if (quantidade == 0) {
                printf("A tabela de recordes esta vazia!\n");
            } else {
                int search_index = 0;
                printf("Diga a posicao do ranking que deseja consultar (0 a %d): ", quantidade - 1);
                if (!read_int("", &search_index)) {
                    printf("Entrada invalida!\n");
                    continue;
                }
                int pontuacao = 0;
                if (ranking_consultar(&ranking, search_index, &pontuacao)) {
                    printf("\nO recorde na posicao [%d] e de: %d pontos\n", search_index, pontuacao);
                } else {
                    printf("Posicao de ranking inexistente!\n");
                }
            }
        } else if (menu_option == 3) {
            int quantidade = ranking_quantidade(&ranking);
            printf("\n-----------------------------------\n");
            if (quantidade == 0) {
                printf("A tabela de recordes esta vazia!\n");
            } else {
                int delete_index = 0;
                printf("Diga a posicao do recorde a ser apagado (0 a %d): ", quantidade - 1);
                if (!read_int("", &delete_index)) {
                    printf("Entrada invalida!\n");
                    continue;
                }
                if (ranking_remover(&ranking, delete_index)) {
                    printf("Recorde apagado com sucesso do sistema!\n\n");
                    printf("--- Tabela de Recordes Atualizada ---\n");
                    int nova_quantidade = ranking_quantidade(&ranking);
                    if (nova_quantidade == 0) {
                        printf("Nao ha mais nenhum recorde registrado.\n");
                    } else {
                        for (int i = 0; i < nova_quantidade; i++) {
                            int pontuacao = 0;
                            if (ranking_consultar(&ranking, i, &pontuacao)) {
                                printf("Posicao [%d]: %d pontos\n", i, pontuacao);
                            }
                        }
                    }
                    printf("\n-----------------------------------\n");
                } else {
                    printf("Erro: Posicao de ranking invalida!\n");
                }
            }
        } else if (menu_option == 4) {
            int quantidade = ranking_quantidade(&ranking);
            printf("\n-----------------------------------\n");
            if (quantidade == 0) {
                printf("A tabela esta vazia! Nao ha recorde para sobrescrever.\n");
            } else {
                int update_index = 0;
                int new_value = 0;
                printf("Digite a posicao que o novo High Score ocupara (0 a %d): ", quantidade - 1);
                if (!read_int("", &update_index)) {
                    printf("Entrada invalida!\n");
                    continue;
                }
                if (update_index < 0 || update_index >= quantidade) {
                    printf("Erro: Posicao de ranking invalida!\n");
                } else if (!read_int("Digite a nova pontuacao para a posicao: ", &new_value)) {
                    printf("Entrada invalida!\n");
                } else if (ranking_atualizar(&ranking, update_index, new_value)) {
                    print_ranking(&ranking);
                } else {
                    printf("Erro ao atualizar recorde!\n");
                }
            }
        } else if (menu_option == 5) {
            print_ranking(&ranking);
        } else if (menu_option == 6) {
            int quantidade = ranking_quantidade(&ranking);
            printf("\n--- Podio de High Scores ---\n");
            if (quantidade == 0) {
                printf("Nenhum recorde registrado ainda.\n");
            } else {
                int temp_array[MAX_RECORDES];
                int copiados = ranking_copiar_ordenado(&ranking, temp_array, MAX_RECORDES);
                if (copiados >= 0) {
                    for (int i = 0; i < copiados; i++) {
                        printf("%dº Lugar: %d pontos\n", i + 1, temp_array[i]);
                    }
                    printf("-------------------\n");
                } else {
                    printf("Erro ao ordenar recordes.\n");
                }
            }
        } else if (menu_option == 7) {
            int new_score = 0;
            printf("\n-----------------------------------\n");
            if (!read_int("Digite a nova pontuacao a inserir: ", &new_score)) {
                printf("Entrada invalida!\n");
                continue;
            }
            if (ranking_inserir(&ranking, new_score)) {
                printf("Recorde inserido com sucesso!\n");
            } else {
                printf("Erro: o ranking esta cheio!\n");
            }
        } else if (menu_option != 0) {
            printf("Opcao invalida!\n");
        }
    }

    return 0;
}

//VAI PALMEIRAS
