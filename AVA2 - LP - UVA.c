#include <stdio.h>
#include <string.h>

#define MAX_ALUNOS 100
#define MAX_NOME 50

// ---------------------- STRUCT PRINCIPAL ----------------------
typedef struct {
    char nome[MAX_NOME];
    int matricula;
    float media;
} Aluno;


// ---------------------- PROTÓTIPOS ----------------------
void cadastrarAluno(Aluno alunos[], int *contador);
float calcularMedia();
void exibirAlunos(Aluno alunos[], int contador);
void listarRecursivo(Aluno alunos[], int contador, int index);
void imprimirMedia(float media);


// ---------------------- CADASTRAR ALUNO ----------------------
void cadastrarAluno(Aluno alunos[], int *contador) {
    if (*contador >= MAX_ALUNOS) {
        printf("Limite de alunos atingido.\n");
        return;
    }

    printf("\n--- Cadastro de Aluno %d ---\n", *contador + 1);

    printf("Digite o nome do aluno: ");
    scanf(" %[^\n]", alunos[*contador].nome);

    printf("Digite a matrícula do aluno: ");
    scanf("%d", &alunos[*contador].matricula);

    alunos[*contador].media = calcularMedia();

    (*contador)++; // parâmetro por referência
}


// ---------------------- CALCULAR MÉDIA ----------------------
float calcularMedia() {
    float n1, n2, n3;

    printf("Digite as três notas do aluno: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    return (n1 + n2 + n3) / 3.0;
}


// ---------------------- FUNÇÃO PARA IMPRIMIR COM VÍRGULA ----------------------
void imprimirMedia(float media) {
    char buffer[20];

    // imprime no buffer com ponto
    sprintf(buffer, "%.2f", media);

    // troca ponto por vírgula
    for (int i = 0; buffer[i] != '\0'; i++) {
        if (buffer[i] == '.')
            buffer[i] = ',';
    }

    printf("%s", buffer);
}


// ---------------------- EXIBIR ALUNOS ----------------------
void exibirAlunos(Aluno alunos[], int contador) {
    printf("\n===== LISTA DE ALUNOS =====\n");

    if (contador == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    for (int i = 0; i < contador; i++) {
        printf("\nAluno %d:\n", i + 1);
        printf("Nome: %s\n", alunos[i].nome);
        printf("Matricula: %d\n", alunos[i].matricula);

        printf("Média: ");
        imprimirMedia(alunos[i].media); // agora com vírgula
        printf("\n");
    }
}


// ---------------------- LISTAGEM RECURSIVA ----------------------
void listarRecursivo(Aluno alunos[], int contador, int index) {
    if (index >= contador) {
        return;
    }

    printf("\nAluno %d:\n", index + 1);
    printf("Nome: %s\n", alunos[index].nome);
    printf("Matricula: %d\n", alunos[index].matricula);

    printf("Média: ");
    imprimirMedia(alunos[index].media); // formato 4,38
    printf("\n");

    listarRecursivo(alunos, contador, index + 1);
}


// ---------------------- FUNÇÃO PRINCIPAL ----------------------
int main() {
    Aluno alunos[MAX_ALUNOS];
    int contador = 0;
    int opcao;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Cadastrar Aluno\n");
        printf("2. Exibir Alunos\n");
        printf("3. Listar Alunos Recursivamente\n");
        printf("4. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        // limpar buffer após leitura numérica
        while (getchar() != '\n');

        switch (opcao) {
            case 1:
                cadastrarAluno(alunos, &contador);
                while (getchar() != '\n');
                break;

            case 2:
                exibirAlunos(alunos, contador);
                break;

            case 3:
                printf("\n===== LISTAGEM RECURSIVA =====\n");
                listarRecursivo(alunos, contador, 0);
                break;

            case 4:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opção inválida. Tente novamente.\n");
        }

    } while (opcao != 4);

    return 0;
}