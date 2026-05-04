#include <stdio.h>

struct estructura
{
    unsigned char campoCaracter;
            int campoEntero;
            float campoFloat;
}VariableEstructura;

int main(){

    VariableEstructura.campoCaracter = 'C';
    printf("Este es el campo de Char: %c", VariableEstructura);
    return 0;
}
