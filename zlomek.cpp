//
// Created by matej on 11.02.2026.
//

#include "zlomek.h"

zlomek::zlomek(): citatel(1), jmenovatel(1) {

}

zlomek::zlomek(int citatel, int jmenovatel): citatel(1), jmenovatel(1) {
    if (jePlatnyZlomek(jmenovatel)){
        nastavZlomek(citatel, jmenovatel);
    }
}

zlomek::zlomek(const zlomek &kopirka): citatel(kopirka.getCitatel()), jmenovatel(kopirka.getJmenovatel()) {

}

zlomek::~zlomek() {

}

int zlomek::getCitatel() const{
    return this->citatel;
}

int zlomek::getJmenovatel() const{
    return this->jmenovatel;
}

void zlomek::setCitatel(int citatel) {
    this->citatel = citatel;
}

bool zlomek::setJmenovatel(int jmenovatel) {
    if (jmenovatel == 0){
        return false;
    }else{
        this->jmenovatel = jmenovatel;
        return true;
    }

}

bool zlomek::nastavZlomek(int citatel, int jmenovatel) {
    if (jePlatnyZlomek(jmenovatel)){
        this->citatel = citatel;
        this->jmenovatel = jmenovatel;
        return true;
    }else{
        return false;
    }
}

bool zlomek::jePlatnyZlomek(int jmenovatel) const{
    if (jmenovatel == 0){
        return false;
    }else{
        return true;
    }

}

float zlomek::prevedNaDesetinne() const {
    return (float) citatel / (float) jmenovatel;
}

bool zlomek::prevraceniZlomku() {
    if (jePlatnyZlomek(citatel)){
        swap(citatel, jmenovatel);
        return true;
    }else{
        return false;
    }
}

void zlomek::swap(int &citatel, int &jmenovatel) {
    int temp = citatel;
    citatel = jmenovatel;
    jmenovatel = temp;
}

std::ostream &operator<<(std::ostream &os, const zlomek &z) {
    os << z.getCitatel() << "/" << z.getJmenovatel();
    return os;
}
