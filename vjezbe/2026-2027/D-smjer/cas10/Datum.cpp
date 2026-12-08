#include "Datum.h"
#include <iostream>
using namespace std;


const int Datum::dan_mjesec[2][13] = {{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
                                      {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}};


Datum::Datum() {
    // this->d = 1;
    // this->m = 1;
    // this->g = 1;
    d = 1;
    m = 1;
    g = 1;
}

Datum::Datum(int d, int m, int g):d(d), m(m), g(g) {
    // this->d = d;
    // this->m = m;
    // this->g = g;
}

bool Datum::prestupna() const {
    if(g % 400 == 0) return true;
    if(g % 100 == 0) return false;
    if(g % 4 == 0) return true;
    return false;
}

bool Datum::validan() const {
    if(d < 1 || m < 1) return false;
    if(m > 12 || d > dan_mjesec[prestupna()][m]) return false;

    return true;
}

int Datum::broj_dana_od_pocetka_godine() const {
    int br_dana = d;
    for(int i=0;i<m;i++)
        br_dana += dan_mjesec[prestupna()][i];

    return br_dana;
}

void Datum::pisi() const {
    cout << d << "." << m << "." << g << ".";
}

Datum& Datum::operator++() {
    d++;
    if(d > dan_mjesec[prestupna()][m]) {
        d = 1;
        m++;
        if(m > 12) {
            m = 1;
            g ++;
        }
    }
    return *this;
}

Datum Datum::operator++(int) {
    Datum copy = *this;
    ++(*this);
    return copy;
}


Datum& Datum::operator--() {
    d--;
    if(d == 0) {
        m--;
        if(m == 0) {
            m = 12;
            g--;
        }
        d = dan_mjesec[prestupna()][m];
    }
    return *this;
}

Datum Datum::operator--(int) {
    Datum copy = *this;
    --(*this);
    return copy;
}

Datum Datum::operator+(int x) const {
    Datum copy = *this;
    while(x > 0) {
        ++copy;
        x--;
    }
    while(x < 0) {
        --copy;
        x++;
    }
    
    return copy;
}

Datum operator+(int x, const Datum& d) {
    return d + x;
}

bool Datum::operator==(const Datum& o) const {
    return d==o.d && m==o.m && g==o.g;
}

bool Datum::operator!=(const Datum& o) const {
    return ! (*this == o);
}

Datum::operator int() const {
    return broj_dana_od_pocetka_godine();
}

ostream& operator<<(ostream& os, const Datum& d) {
    os << d.d << "." << d.m << "." << d.g << ".";
    return os;
}

void Datum::staticka_metoda() {
    // cout << this->d << endl; //ne moze this u statickoj metodi
    cout << "Staticka metoda se pozvala" << endl;
}

