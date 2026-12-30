#include <iostream>

double areaCuadrado(double lon){
    return lon * lon;
}
double volumenCubo(double lon){
    return lon * lon * lon;
}
int main() { 

    double longitud = 5.0;

    double area = areaCuadrado(longitud);
    double volumen = volumenCubo(longitud);
    std::cout<<area;
    std::cout<<volumen;
    return 0;
}