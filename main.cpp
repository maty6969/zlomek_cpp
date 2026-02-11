#include <iostream>
#include <limits>
#include "zlomek.h"

void prevraceniZlomku(zlomek z){
    if (z.prevraceniZlomku()){
        std::cout << "Zlomek po prevraceni: " << z << std::endl;
    }else {
        std::cout << "Zlomek " << z << " nelze prevratit." << std::endl;
    }
}

int main() {
    zlomek z1;
    zlomek z2(3, 2);
    zlomek z3(2, 6);
    zlomek z4(0, 2);
    int citatel, jmenovatel;

    std::cout << "Objekt 'z1' vytvoreny konstruktorem bez parametru: " << z1 << ", " << z1.prevedNaDesetinne() << std::endl;
    std::cout << "Objekt 'z2' vytvoreny konstruktorem s parametry: " << z2 << ", " << z2.prevedNaDesetinne() << std::endl;
    std::cout << "Objekt 'z3' vytvoreny konstruktorem s parametry: " << z3 << ", " << z3.prevedNaDesetinne() << std::endl;
    std::cout << "Objekt 'z4' vytvoreny konstruktorem s parametry: " << z4 << ", " << z4.prevedNaDesetinne() << std::endl;
    std::cout << "" << std::endl;

    prevraceniZlomku(z2);
    prevraceniZlomku(z4);
    std::cout << "" << std::endl;

    std::cout << "Zmena zlomku z1" << std::endl;
    do {
    std::cout << "Zadej citatele: " << std::endl;
    std::cin >> citatel;
    std::cout << "Zadej jmenovatele: " << std::endl;
    std::cin >> jmenovatel;
    if (!z1.nastavZlomek(citatel, jmenovatel) || std::cin.fail() || std::cin.peek() != '\n'){
        std::cout << "Zadal jsi spatne cislo, zadej znovu." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
} while (jmenovatel == 0 || std::cin.fail() || std::cin.peek() != '\n');
    std::cout << "Objekt z1 po zmene: " << z1 << std::endl;
    return 0;
}
