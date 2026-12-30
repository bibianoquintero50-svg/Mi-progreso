#include <iostream>

int main() {

    const double PI = 3.14159;
    const int velocidad_luz = 299792458;
    const int ancho = 1920;
    const int alto = 1080;
    double radio = 10;
    double circunferencia = 2 * PI * radio;

    std::cout<<circunferencia<<" Centimetros";

    return 0;
}