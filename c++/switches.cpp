#include <iostream>

int main() {

    int mes;
    std::cin>>mes;
    
    switch(mes) {
        case 1:
            std::cout<<"Es enero";
            break;
        case 2:
            std::cout<<"Es febrero";
            break;
        case 3:
            std::cout<<"Es marzo";
            break;
        case 4:
            std::cout<<"Es abril";
            break;
        case 5:
            std::cout<<"Es mayo";
            break;
        default:
            std::cout<<"Ingrese un numero valido!";
    }
    return 0;
}