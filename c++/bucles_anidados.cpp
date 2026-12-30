#include <iostream>

int main() {
    
    int filas,columnas;
    char simbolo;

    std::cin>>filas;
    std::cin>>columnas;
    std::cin>>simbolo;

    for(int x = 1; x <= filas; x++){
        for(int i = 1; i <= columnas; i++) {
            std::cout<<simbolo<<" ";
        }
        std::cout<<'\n';
    }



    return 0;
}