#include <iostream>
#include <ctime>

void felizcumpleanos(std::string name, int age){
    std::cout<<"Que los cumplas feliz\n";
    std::cout<<"Que los cumplas "<<name<<std::endl;
    std::cout<<"Que los cumplas feliz\n";
    std::cout<<"Que los cumplas feliz\n";
    std::cout<<"Cumpliste "<<age<<" años!";
}

int main() {

    std::string nombre = "ALEX";
    int edad = 16;
    felizcumpleanos(nombre, edad);


    return 0;
}