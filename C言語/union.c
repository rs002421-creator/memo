#include<stdio.h>

typedef union{
unsigned long  n_1;
unsigned short n_2;
}number;


int main(){

    number number;

    number.n_1 = 60000000;

    printf("%u\n",number.n_1);
    printf("%hu\n",number.n_2);

    return 0;
}

