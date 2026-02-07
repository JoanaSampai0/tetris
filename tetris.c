#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM_FILA 5  // Capacidade máxima da fila

// Estrutura que representa uma peça do Tetris
typedef struct {
    char tipo;  // Tipo da peça: 'I', 'O', 'T', 'L'
    int id;     // Identificador único da peça
} Peca;

// Estrutura que representa a fila circular de peças
typedef struct {
    Peca pecas[TAM_FILA];
    int inicio;
    int fim;
    int total;
} Fila;

// ---------- Protótipos das funções ----------
void inicializarFila(Fila *fila);
int filaVazia(Fila *fila);
int filaCheia(Fila *fila);
void enfileirar(Fila *fila, Peca peca);
void desenfileirar(Fila *fila);
void exibirFila(Fila *fila);
Peca gerarPeca(int id);

// ---------- Função principal ----------
int main() {
    Fila fila;
    int opcao;
    int contadorID = 0; // Controla o ID único de cada peça

    srand(time(NULL)); // Semente para geração aleatória

    inicializarFila(&fila);

    // Inicializa a fila com 5 peças iniciais
    for (int i = 0; i < TAM_FILA; i++) {
        Peca nova = gerarPeca(contadorID++);
        enfileirar(&fila, nova);
    }

    printf("Bem-vindo ao Tetris Stack! \n");

    do {
        printf("\n------------------------------\n");
        printf("1. Jogar peça\n");
        printf("2. Inserir nova peça\n");
        printf("0. Sair\n");
        printf("------------------------------\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                if (filaVazia(&fila)) {
                    printf("\n A fila está vazia! Nenhuma peça para jogar.\n");
                } else {
                    desenfileirar(&fila);
                    exibirFila(&fila);
                }
                break;

            case 2:
                if (filaCheia(&fila)) {
                    printf("\n A fila está cheia! Espere jogar uma peça antes de adicionar outra.\n");
                } else {
                    Peca nova = gerarPeca(contadorID++);
                    enfileirar(&fila, nova);
                    printf("\n Nova peça gerada: [%c %d]\n", nova.tipo, nova.id);
                    exibirFila(&fila);
                }
                break;

            case 0:
                printf("\n Encerrando simulador! Até mais!\n");
                break;

            default:
                printf("\n Opção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

// ---------- Implementação das funções ----------

// Inicializa a fila vazia
void inicializarFila(Fila *fila) {
    fila->inicio = 0;
    fila->fim = -1;
    fila->total = 0;
}

// Verifica se a fila está vazia
int filaVazia(Fila *fila) {
    return (fila->total == 0);
}

// Verifica se a fila está cheia
int filaCheia(Fila *fila) {
    return (fila->total == TAM_FILA);
}

// Adiciona uma nova peça ao final da fila (enqueue)
void enfileirar(Fila *fila, Peca peca) {
    if (filaCheia(fila)) {
        printf(" Fila cheia! Não é possível adicionar mais peças.\n");
        return;
    }
    fila->fim = (fila->fim + 1) % TAM_FILA;
    fila->pecas[fila->fim] = peca;
    fila->total++;
}

// Remove a peça da frente da fila (dequeue)
void desenfileirar(Fila *fila) {
    if (filaVazia(fila)) {
        printf(" Fila vazia! Nenhuma peça para jogar.\n");
        return;
    }

    Peca removida = fila->pecas[fila->inicio];
    printf("\n Peça jogada: [%c %d]\n", removida.tipo, removida.id);

    fila->inicio = (fila->inicio + 1) % TAM_FILA;
    fila->total--;
}

// Exibe o estado atual da fila
void exibirFila(Fila *fila) {
    printf("\n Fila de peças (%d/%d):\n", fila->total, TAM_FILA);
    if (filaVazia(fila)) {
        printf("(vazia)\n");
        return;
    }

    int idx = fila->inicio;
    for (int i = 0; i < fila->total; i++) {
        Peca p = fila->pecas[idx];
        printf("[%c %d] ", p.tipo, p.id);
        idx = (idx + 1) % TAM_FILA;
    }
    printf("\n");
}

// Gera automaticamente uma nova peça com tipo aleatório e ID único
Peca gerarPeca(int id) {
    Peca p;
    char tipos[] = {'I', 'O', 'T', 'L'};
    p.tipo = tipos[rand() % 4];
    p.id = id;
    return p;
}
