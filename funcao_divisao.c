#include "funcao_divisao.h"
#include <stdio.h> // Incluído caso queira exibir uma mensagem de erro

float dividir(float a, float b) {
    if (b == 0.0f) {
        printf("Erro: Divisao por zero!\n");
        return 0.0f; // Retorna 0 ou outro valor de controle (como NAN)
    }
    return a / b;
}