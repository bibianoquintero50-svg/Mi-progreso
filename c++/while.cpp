#include <iostream>

int main() {
    std::string nombre = "ALEX";

    while(nombre.empty()) {
        std::cout<<"Ingresa tu nombre: ";
        std::getline(std::cin,nombre);
    }

    std::cout<<"Tu nombre es: "<<nombre;
    return 0;
}