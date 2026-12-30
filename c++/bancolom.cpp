#include <iostream>
#include <ctime>
#include <cmath>
#include <thread>
#include <chrono>
int main() {

    int intentos,op,dinamica,veri,in_veri,li_tra;
    std:: string clave,usuario;
    long double saldo,transferir,depositar,impuesto,ahorro,tasa_diaria,interes_dia,saldoan;
    bool termino;
    li_tra = 0;
    ahorro = 0;
    saldo = 300;
    intentos = 3;
    clave = "18263545";
    srand(time(NULL));
    do{
        std::cout<<"Ingrese la contraseña para continuar: ";
        std::cin>>usuario;
        intentos--;

        if (usuario == clave) {
            do{
                std::cout<<"*******BANCOAGRARIO*******\n";
                    in_veri = 0;
                    termino = false;
                    std::cout<<"MENU:\n";
                    std::cout<<"1.Transeferencia:\n";
                    std::cout<<"2.Deposito:\n";
                    std::cout<<"3.Consultar saldo:\n";
                    std::cout<<"4.Caja de ahorros:\n";
                    std::cout<<"5.Salir:\n";
                    std::cin>>op;
                    switch(op){
                        case 1:
                        if(li_tra < 3) {
                            do{
                                std::cout<<"¿Cuanto quieres transferir?\n";
                                std::cin>>transferir;
                                if (transferir > saldo) {
                                    std::cout<<"No puedes transferir mas de lo que tienes!\n";
                                }
                                else if(transferir <= 0) {
                                    std::cout<<"Andas de gracioso?\n";
                                }
                                else{
                                    impuesto = transferir * 0.004;
                                    do{
                                        dinamica = rand() % 9000 + 1000;
                                        std::cout<<"Clave dinamica";
                                        std::cout<<"  "<<dinamica<<"  ";
                                        std::cin>>veri;
                                        in_veri++;
                                        if(veri == dinamica){
                                            if(saldo < (transferir + impuesto)) {
                                                std::cout<<"No puedes realizar la transferencia! no puedes pagar el impuesto\n";
                                                break;
                                            }
                                            else {
                                                std::cout << "Cargando..." << std::endl;
                                                std::this_thread::sleep_for(std::chrono::seconds(1));
                                                saldoan = saldo;
                                                saldo = saldoan - (transferir + impuesto);
                                                std::cout<<"--------Ticket---------------\n";
                                                std::cout<<"Saldo anterior: "<<saldoan<<std::endl;
                                                std::cout<<"Impuesto de transferencia: "<<impuesto<<std::endl;
                                                std::cout<<"Saldo actual: "<<saldo<<std::endl;
                                                std::cout<<"-----------------------------\n";
                                                termino = true;
                                                li_tra++;
                                                break;
                                            }
                                        }
                                        else if (in_veri >= 3){
                                            termino = true;
                                            std::cout<<"No completaste la verificacion!\n";
                                        }
                                        
                                    }while(in_veri < 3);
                                }
                            }while(termino == false);
                            break;
                        }
                        else {
                            std::cout<<"Hicistes tus 3 transacciones diarias vuelve en 24 horas!\n";
                            break;
                        }
                        case 2:
                        if(li_tra < 3) {
                            do{
                                std::cout<<"¿Cuanto vas a depositar en tu cuenta?\n";
                                std::cin>>depositar;
                                if(depositar > 0) {
                                    std::cout << "Cargando..." << std::endl;
                                    std::this_thread::sleep_for(std::chrono::seconds(1));
                                    saldoan = saldo;
                                    saldo = depositar + saldoan;
                                    std::cout<<"--------Ticket---------------\n";
                                    std::cout<<"Saldo anterior: "<<saldoan<<std::endl;
                                    std::cout<<"Valor del deposito: "<<depositar<<std::endl;
                                    std::cout<<"Saldo actual: "<<saldo<<std::endl;
                                    std::cout<<"-----------------------------\n";
                                    li_tra++;
                                    termino = true;
                                }
                                else {
                                    std::cout<<"Sigue asi y te borro la cuenta\n";
                                }
                            }while(termino == false);
                            break;
                        }
                        else {
                            std::cout<<"Hicistes tus 3 transacciones diarias vuelve en 24 horas!\n";
                            break;
                        }
                        case 3:
                            std::cout << "Cargando..." << std::endl;
                            std::this_thread::sleep_for(std::chrono::seconds(1));
                            std::cout<<"********************\n";
                            std::cout<<"         "<<saldo<<"         \n";
                            std::cout<<"********************\n";
                            break;
                        case 4:
                            std::cout<<"Bienvenido a tu caja de ahorros!\n";
                            do{
                                std::cout<<"Cuanto deseas meter? (recuerde que la caja de ahorro solo sirve para un mes, despues del mes tendra la caja en 0$)\n";
                                std::cin>>ahorro;
                                if(ahorro > saldo || ahorro <= 0){
                                    std::cout<<"Ultima advertencia\n";
                                }
                                else {
                                    saldo -= ahorro;
                                    tasa_diaria = pow((1.0 + 0.11),(1.0 / 365.0)) - 1;
                                    long double inicial = ahorro;
                                    for(int dias = 1; dias <= 31; dias++){
                                        interes_dia = inicial * tasa_diaria;
                                        ahorro += interes_dia;
                                        std::cout<<"Dia "<<dias<<": +"<<interes_dia<<" Ahorro actual: "<<inicial<<std::endl;
                                    }
                                    ahorro -= inicial;
                                    saldo += ahorro;
                                    std::cout<<"Hicistes "<<saldo<<"$ en un mes!";
                                    std::cout<<"Hicistes "<<ahorro<<"$ de ganancia neta en un mes!";
                                    termino = true;
                                }
                            }while(termino == false);
                            break;
                        case 5:
                            std::cout<<"Gracias por preferirnos\n";
                            break;
                        default:
                            std::cout<<"Elige una de las opciones!\n";
                    }
                std::cout<<"**************************\n";
            }while(op != 5);
        }
    }while(intentos > 0 && usuario != clave);
    return 0;
}