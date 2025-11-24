# include <stdio.h>

// Declaração das funções
float lerTemperatura();
int analisarTemperatura(float temperatura, float tempMin, float tempMax);
void exibirResultado(int resultado);

// Função principal
int main() {
    float temperaturaAtual;
    float tempMin = 18.0;  // temperatura mínima ideal
    float tempMax = 26.0;  // temperatura máxima ideal
    int resultado;

    printf("=== Sistema de Controle de Temperatura ===\n\n");

    // 1. Leitura da temperatura
    temperaturaAtual = lerTemperatura();

    // 2. Análise da temperatura
    resultado = analisarTemperatura(temperaturaAtual, tempMin, tempMax);

    // 3. Exibição do resultado
    exibirResultado(resultado);

    return 0;
}

/*
 * Função: lerTemperatura
 * ----------------------
 * Lê a temperatura atual informada pelo usuário.
 */
float lerTemperatura() {
    float temperatura;
    printf("Informe a temperatura atual (em °C): ");
    scanf("%f", &temperatura);
    return temperatura;
}

/*
 * Função: analisarTemperatura
 * ---------------------------
 * Compara a temperatura informada com os limites mínimo e máximo.
 * Retorna:
 *   -1 se a temperatura estiver abaixo do mínimo (aquecimento)
 *    0 se estiver dentro da faixa ideal (estável)
 *    1 se estiver acima do máximo (resfriamento)
 */
int analisarTemperatura(float temperatura, float tempMin, float tempMax) {
    if (temperatura < tempMin) {
        return -1;  // abaixo do limite mínimo
    } else if (temperatura > tempMax) {
        return 1;   // acima do limite máximo
    } else {
        return 0;   // dentro da faixa ideal
    }
}

/*
 * Função: exibirResultado
 * -----------------------
 * Exibe a ação correspondente de acordo com o resultado da análise.
 */
void exibirResultado(int resultado) {
    if (resultado == -1) {
        printf("Aquecendo...\n");
    } else if (resultado == 1) {
        printf("Resfriando...\n");
    } else {
        printf("Temperatura estável.\n");
    }
}