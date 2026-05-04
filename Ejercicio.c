#include <stdio.h>

int main(){

    int vector [10];
    
    for (int i=0;i<10;i++){
        vector[i] = i*2;
    }

    for (int i=0; i<10; i++){

        printf("El índice %d contiene %d\n", i, vector[i]);
    }

    return 0;
}