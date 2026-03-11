#include<stdio.h> // Ensina o programa a usar o printf (mostrar na tela) e o scanf (ler o teclado)
#include<stdlib.h> // Biblioteca padrão para funções extras do sistema

int main (void){
    int a, b, c, d, e, f, g, h, i, dig1, dig2, r1, r2;
    printf("Entre com o digito 1:  ");
    scanf("%d", &a); //O "%d" avisa que estamos esperando um número inteiro.
    // O "&" avisa o endereço exato da gaveta onde o número deve ser guardado.

    printf("Entre com o digito 2:  ");
    scanf("%d", &b);

    printf("Entre com o digito 3:  ");
    scanf("%d", &c);

    printf("Entre com o digito 4:  ");
    scanf("%d", &d);

    printf("Entre com o digito 5:  ");
    scanf("%d", &e);

    printf("Entre com o digito 6:  ");
    scanf("%d", &f);
    
    printf("Entre com o digito 7:  ");
    scanf("%d", &g);

    printf("Entre com o digito 8:  ");
    scanf("%d", &h);
     
    printf("Entre com o digito 9:  ");
    scanf("%d", &i);

    //inicio do calculo do primeiro digito
    r1= ((a*10) + (b*9) + (c*8) + (d*7) + (e*6) + (f*5) + (g*4) + (h*3) + (i*2)) % 11; //% aqui pega o resto
    if (r1 < 2){
        dig1 = 0;
    } else {
        dig1 = 11-r1;
    }
    printf("O valor do primeiro dig 1: %d \n",dig1);

    //calculo do segundo digito
    r2 = ((a*11) + (b*10) + (c*9) + (d*8) + (e*7) + (f*6) + (g*5) + (h*4) + (i*3) + (dig1*2)) %11;
    if (r2 <2){
        dig2 = 0;
    } else {
        dig2 = 11 - r2;
    }
    printf("O valor do segundo dig 2: %d \n",dig2);

    printf("O CPF completo e: %d.%d.%d.%d.%d.%d.%d.%d.%d - %d %d \n", a, b, c, d, e, f, g, h, i, dig1, dig2); // A ordem dos %d precisa ser exatamente igual à ordem das variáveis no final.

}

