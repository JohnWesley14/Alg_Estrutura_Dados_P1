#include "ranking.h"
#include <stddef.h>

int ranking_inicializar(Ranking *ranking, int capacidade) {
    if (ranking == NULL || capacidade <= 0 || capacidade > MAX_RECORDES) {
        return 0;
    }
    ranking->quantidade = 0;
    ranking->capacidade = capacidade;
    return 1;
}

int ranking_inserir(Ranking *ranking, int pontuacao) {
    if (ranking == NULL || ranking->quantidade >= ranking->capacidade) {
        return 0;
    }
    ranking->recordes[ranking->quantidade] = pontuacao;
    ranking->quantidade++;
    return 1;
}

int ranking_quantidade(const Ranking *ranking) {
    if (ranking == NULL) {
        return 0;
    }
    return ranking->quantidade;
}

int ranking_buscar(const Ranking *ranking, int pontuacao) {
    if (ranking == NULL) {
        return -1;
    }
    for (int i = 0; i < ranking->quantidade; i++) {
        if (ranking->recordes[i] == pontuacao) {
            return i;
        }
    }
    return -1;
}

int ranking_consultar(const Ranking *ranking, int indice, int *pontuacao_saida) {
    if (ranking == NULL || pontuacao_saida == NULL || indice < 0 || indice >= ranking->quantidade) {
        return 0;
    }
    *pontuacao_saida = ranking->recordes[indice];
    return 1;
}

int ranking_atualizar(Ranking *ranking, int indice, int nova_pontuacao) {
    if (ranking == NULL || indice < 0 || indice >= ranking->quantidade) {
        return 0;
    }
    ranking->recordes[indice] = nova_pontuacao;
    return 1;
}

int ranking_remover(Ranking *ranking, int indice) {
    if (ranking == NULL || indice < 0 || indice >= ranking->quantidade) {
        return 0;
    }
    for (int i = indice; i < ranking->quantidade - 1; i++) {
        ranking->recordes[i] = ranking->recordes[i + 1];
    }
    ranking->quantidade--;
    return 1;
}

int ranking_copiar_ordenado(const Ranking *ranking, int destino[], int capacidade_destino) {
    if (ranking == NULL || destino == NULL || capacidade_destino < ranking->quantidade) {
        return -1;
    }
    int total_copiado = ranking->quantidade;
    for (int i = 0; i < total_copiado; i++) {
        destino[i] = ranking->recordes[i];
    }
    for (int i = 0; i < total_copiado - 1; i++) {
        for (int j = 0; j < total_copiado - i - 1; j++) {
            if (destino[j] < destino[j + 1]) {
                int auxiliar = destino[j];
                destino[j] = destino[j + 1];
                destino[j + 1] = auxiliar;
            }
        }
    }
    return total_copiado;
}
