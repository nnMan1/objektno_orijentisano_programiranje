#include "Datum.h"
#include "iostream"

using namespace std;

const int Datum::dan_mjesec[2][13] = {{31, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, 
                                      {31, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}};


Datum::Datum() {
    this->d = 1;
    this->m = 1;
    this->g = 1;
}

Datum::Datum(int d, int m, int g): d(d), m(m), g(g) {
    // this->d = d;
    // this->m = m;
    // this->g = g;
    if(!validan()) {
        cerr << "Datum nije validan" << endl;
        exit(1);
    }
}

bool Datum::prestupna() const { 
    if(g % 400 == 0) return true;
    if(g % 100 == 0) return false;
    if(g % 4 == 0) return true;
    return false;
}

Datum& Datum::operator++() {
    d++;
    if(d > dan_mjesec[prestupna()][m]) {
        d = 1;
        m++;
        if(m == 13) {
            m = 1;
            g++;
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

    for(int i=0;i<x;i++)
        ++copy;

    return copy;
}

int Datum::operator-(const Datum& d) const {
    return br_dana_od_111() - d.br_dana_od_111();
}

int Datum::br_dana_od_111() const {
    int x = br_dana_od_pocetka_godine();
    x += 365 * (g-1);
    x += (g-1) / 4;
    x -= (g-1)/ 100;
    x += (g-1) / 400;
    return x;
}

Datum operator+(int x, const Datum& d) {
    return d + x;
}

ostream& operator<<(ostream& os, const Datum& d) {
    string mjesec[] = {"", "jan", "feb", "mar", "apr", "maj", "jun", "jul", "avg", "sep", "okt", "nov", "dec"};
    os << d.d << "." << mjesec[d.m] << " " << d.g << ".";
    return os;
}

istream& operator>>(istream& is, Datum& d) {
    is >> d.d >> d.m >> d.g;

    if(!d.validan()) {
        cerr << "pogresna vrijednost za datum.";
        exit(1);
    }

    return is;
}


int Datum::br_dana_od_pocetka_godine() const {
    int br_dana = d; //br_dana od ovog mjeseca
    for(int i=1;i<m;i++) 
        br_dana += dan_mjesec[prestupna()][i];

    return br_dana;
}

bool Datum::validan() const {
    if(m < 1 || d < 1) return false; 
    if(m > 12 || d > dan_mjesec[prestupna()][m]) return false;
    return true;
}

void Datum::pisi() const {
    string mjesec[] = {"", "jan", "feb", "mar", "apr", "maj", "jun", "jul", "avg", "sep", "okt", "nov", "dec"};
    cout << d << "." << mjesec[m] << " " << g << ".";
}

Datum::operator int() {
    return br_dana_od_pocetka_godine();
}