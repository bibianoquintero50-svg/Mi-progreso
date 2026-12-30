#include <iostream>

int main() {
    /*
        int x; //declaracion
        x = 5; //Asignacion
    */
   // Enteros
    int x = 5;
    int y = 6;
    int suma = x + y;
    
    // Flotante (float = almacena 7 decimales, double = almacena 15 y long double = amplia su capacidad de almacenar decimales)
    double deci = 2.50;
    double promedio = 5.0;
    float precio = 22.98;

    // Char
    char calificacion = 'A';

    // Booleanos
    bool estudiante = true;
    bool encendido = true;
    bool venta = false;

    // string
    std::string nombre = "Alex";

    std::cout<<"hola "<<nombre;

    return 0;
}
