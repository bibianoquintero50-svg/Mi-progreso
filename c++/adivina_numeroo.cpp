#include <iostream>
#include <ctime>
int main() {

    int num,adivinar,intentos;

    srand(time(NULL));

    intentos = 0;
    num = rand() % 100 + 1;

    std::cout<<"ADIVINA EL NUMERO!\n";

    do {

        std::cout<<"Ingresa un numero del uno al cien: \n";
        std::cin>>adivinar;
        intentos++;

        if(adivinar > num) {
            std::cout<<"Mas bajo!\n";
        }
        else if(adivinar < num) {
            std::cout<<"Mas alto!\n";
        }
        else {
            std::cout<<"Ganastes!\n";
        }

    }while(num != adivinar);

    return 0;
}