#include <iostream>

int main() {
    
    char op;
    double num1,num2;
    double res;
    std::cout<<"---------CALCULADORA---------"<<std::endl;

    std::cout<<"Ingrese: (+ - * /): ";
    std::cin>>op;

    std::cout<<"Ingrese el numero 1:";
    std::cin>>num1;

    std::cout<<"Ingrese el numero 2:";
    std::cin>>num2;

    switch(op) {
        case '+':
            res = num1 + num2;
            break;
        case '-':
            res = num1 - num2;
            break;
        case '*':
            res = num1 * num2;
            break;
        case '/':
            res = num1 / num2;
            break;
        default:
            std::cout<<"Ingrese una operacion valida!";
    }
    std::cout<<"Tu resultado es: "<<res<<std::endl;
    std::cout<<"-----------------------------";



    return 0;
}