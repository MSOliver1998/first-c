#include <stdio.h>

int saldo=0;

void deposit(int valor){
    saldo=saldo+valor;
};

void saque(int valor){
    if (valor < saldo){
        printf("seu saque foi efetuado com sucesso!\n");
        saldo=saldo-valor;
    }else{
        printf("saldo insuficiente!\n");
    }
};

void check(){
    printf("seu saldo é de RS: %d \n",saldo);
}

int main(int argc, char const *argv[]){
    deposit(100);
    saque(150);
    check();
    return 0;
};
