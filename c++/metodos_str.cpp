#include <iostream>

int main() {

    std::string nombre;
    int pos;
    nombre = "Alex programa";

    nombre.erase(5,12);
    //pos = nombre.find("programa");
    //nombre.insert(3, "x2");
    pos = nombre.at(0);
    //nombre.append("@gmail.com");

    //nombre.clear();
    std::cout<<pos;
    //std::cout<<nombre.empty();
    //std::cout<<nombre.length();

    return 0;
}