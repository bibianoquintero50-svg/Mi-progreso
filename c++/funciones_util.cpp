#include <iostream>
#include <cmath>

int main() {

    double x = 3.6;
    double y = 4;
    double z;

    //z = std::max(x,y);
    //z = std::min(x,y);
    //z = std::pow(2 , 3);
    //z = std::sqrt(9);
    //z = std::abs(-20);
    //z = std::round(x);
    //z = std::ceil(x);
    z = std::floor(x);

    std::cout<<z;

    return 0;
}