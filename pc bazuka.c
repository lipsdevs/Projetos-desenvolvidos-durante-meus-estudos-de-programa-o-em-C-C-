#include <stdio.h>
#include <stdlib.h>
#include <windows.h>    

int main() {
    system("color 4");   

    printf("Contagem regressiva!!!\n\n");

    int i;
    for (i = 10; i >= 0; i--) {          
        printf("%d...\n", i);           
        Sleep(800);                  
    }

    system("color 0C");                

    printf("\n   *** KABUUUUUM!!! ***\n\n");
    printf("   (so na sua imaginacao rsrs)\n\n");

    system("pause");
    return 0;
}