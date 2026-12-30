#include <iostream>
#include <cmath>

int main() {

    int num1,nums,pares,impares,maxi,mini,suma,promedio;
    maxi = 0;
    mini = 0;
    suma = 0;
    nums = 0;
    pares = 0;
    impares = 0;

    do {
        std::cout<<"Ingresa numeros!";
        std::cin>>num1;
        
        if(num1 > 0) {
            maxi =std::max(num1,maxi);
            mini =std::min(num1,mini);

            if(num1 % 2 == 0) {
                pares++;
            }
            else {
                impares++;
            }

            suma = num1 + suma;
            nums++;
        }
    }while(num1 != 0);

    promedio = suma / nums;

    std::cout<<"Ingresastes en total: "<<nums<<std::endl;
    std::cout<<"El numero mas grande fue: "<<maxi<<std::endl;
    std::cout<<"El numero mas pequeño fue: "<<mini<<std::endl;
    std::cout<<"hubieron en total: "<<pares<<" pares!"<<std::endl;
    std::cout<<"hubieron en total: "<<impares<<" impares"<<std::endl;
    std::cout<<"la suma de esos numeros dio: "<<suma<<std::endl;
    std::cout<<"El promedio fue de: "<<promedio<<std::endl;

    return 0;
}