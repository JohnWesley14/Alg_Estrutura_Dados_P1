#ifndef RANKING_H
#define RANKING_H

#define MAX_RECORDES 100

typedef struct {
    int recordes[MAX_RECORDES];
    int quantidade;
    int capacidade;
} Ranking;

/*
 * Inicializa um ranking vazio com a capacidade informada (1 a MAX_RECORDES).
 * Retorna 1 em caso de sucesso ou 0 se a capacidade ou o ponteiro forem invalidos.
 */
int ranking_inicializar(Ranking *ranking, int capacidade);

/*
 * Insere uma nova pontuacao no ranking se houver espaco disponivel.
 * Retorna 1 em caso de sucesso ou 0 se o ranking estiver cheio ou invalido.
 */
int ranking_inserir(Ranking *ranking, int pontuacao);

/*
 * Retorna a quantidade atual de recordes cadastrados no ranking.
 */
int ranking_quantidade(const Ranking *ranking);

/*
 * Procura uma pontuacao no ranking e retorna o indice da primeira ocorrencia.
 * Retorna -1 caso a pontuacao nao seja encontrada.
 */
int ranking_buscar(const Ranking *ranking, int pontuacao);

/*
 * Consulta a pontuacao de um indice valido (0 a quantidade - 1) e armazena em pontuacao_saida.
 * Retorna 1 em caso de sucesso ou 0 se o indice ou os ponteiros forem invalidos.
 */
int ranking_consultar(const Ranking *ranking, int indice, int *pontuacao_saida);

/*
 * Atualiza a pontuacao de um indice valido (0 a quantidade - 1).
 * Retorna 1 em caso de sucesso ou 0 se o indice ou o ponteiro forem invalidos.
 */
int ranking_atualizar(Ranking *ranking, int indice, int nova_pontuacao);

/*
 * Remove o recorde de um indice valido e desloca os elementos seguintes para a esquerda.
 * Retorna 1 em caso de sucesso ou 0 se o indice ou o ponteiro forem invalidos.
 */
int ranking_remover(Ranking *ranking, int indice);

/*
 * Copia os recordes ocupados para o vetor destino em ordem decrescente (Bubble Sort),
 * sem alterar o ranking original.
 * Retorna a quantidade de elementos copiados ou -1 em caso de erro.
 */
int ranking_copiar_ordenado(const Ranking *ranking, int destino[], int capacidade_destino);

#endif
