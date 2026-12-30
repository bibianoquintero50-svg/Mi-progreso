#include <iostream>

int main() {

    int edad;
    std::string nombre;
    std::cout<<"Cual es tu nombre?"<<std::endl;
    std::getline(std::cin>>std::ws, nombre);

    std::cout<<"Cual es tu edad?"<<std::endl;
    std::cin>> edad;

    std::cout<< "Hola "<<nombre<<" Tu edad es: "<<edad;

    return 0;
}