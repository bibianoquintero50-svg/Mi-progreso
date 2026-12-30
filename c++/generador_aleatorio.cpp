#include <iostream>
#include <ctime>

int main() {

    srand(time(0));
    
    int randnum = rand() % 5 + 1;

    switch(randnum) {
        case 1:
            std::cout<<"Ganastes un chococono\n";
            break;
        case 2:
            std::cout<<"Conseguistes el token!\n";
            break;
        case 3:
            std::cout<<"Ganastes una proyectada\n";
            break;
        case 4:
            std::cout<<"Ganastes un mr beast\n";
            break;
        case 5:
            std::cout<<"Ganastes el amor de ella :(\n";
            break;
    }
    return 0;
}