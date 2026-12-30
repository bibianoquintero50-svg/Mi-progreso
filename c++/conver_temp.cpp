#include <iostream>

int main() {

    double temp;
    char op;

    std::cout<<"--------conversion--------"<<std::endl;

    std::cout<<"F = fahrenheit\n";
    std::cout<<"C = celsius\n";
    std::cout<<"Ingrese una opcion: \n";
    std::cin>>op;

    if(op == 'F' || op == 'f') {
        std::cout<<"Ingrese la temperatura: ";
        std::cin>>temp;
        temp = 1.8 * temp + 32;
        std::cout<<"La temperatura es "<<temp<<" Grados fahrenheit\n";
    }
    else if(op == 'C' || op == 'c') {
        std::cout<<"Ingrese la temperatura: ";
        std::cin>>temp;
        temp = (temp - 32) / 1.8;
        std::cout<<"La temperatura es "<<temp<<" Grados celsius\n";
    }
    std::cout<<"--------------------------";
    return 0;
}