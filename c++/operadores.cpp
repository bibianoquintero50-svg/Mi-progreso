#include <iostream>

int main() {

    int estudiantes = 20;
    //estudiantes = estudiantes + 1;
    //estudiantes += 1;
    estudiantes++;

    // resta
    //estudiantes -= 1;
    estudiantes--;

    // multiplicacion
    estudiantes *= 2;

    // division
    estudiantes /= 3;

    // modulo
    int resto = estudiantes % 2;

    std::cout<<estudiantes<<" "<<resto;

    return 0;
}