#include <iostream>

int main() {


    //double x = (int)3.14;
    //x = x + 1.5;

    //char x = 100;
    //std::cout<<(char)100;

    int preguntas_correctas = 8;
    int preguntas_totales = 10;

    double puntaje = preguntas_correctas / (double)preguntas_totales * 100;

    std::cout<<puntaje<<" %";

    return 0;
}