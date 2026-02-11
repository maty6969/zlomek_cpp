//
// Created by matej on 11.02.2026.
//

#ifndef ZLOMEK_CVICENI_ZLOMEK_H
#define ZLOMEK_CVICENI_ZLOMEK_H
#include <ostream>

class zlomek {
public:
    zlomek();
    zlomek(int citatel, int jmenovatel);
    zlomek(const zlomek &kopirka);
    ~zlomek();
    int getCitatel() const;
    int getJmenovatel() const;
    void setCitatel(int citatel);
    bool setJmenovatel(int jmenovatel);
    bool nastavZlomek(int citatel, int jmenovatel);
    bool jePlatnyZlomek(int jmenovatel) const;
    float prevedNaDesetinne() const;
    bool prevraceniZlomku();
    void swap(int &citatel, int &jmenovatel);

private:
    int citatel;
    int jmenovatel;
};

std::ostream &operator<<(std::ostream &os, const zlomek &z);

#endif //ZLOMEK_CVICENI_ZLOMEK_H
