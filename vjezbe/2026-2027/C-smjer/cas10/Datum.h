#ifndef DATUM_H
#define DATUM_H
#include <iostream>

using namespace std;

class Datum {
    int d, m, g;
    static const int dan_mjesec[2][13];

    public:
        Datum();
        Datum(int d, int m, int g);
        ~Datum() {
            // cout << "Unistava se datum "; pisi(); cout << endl;
        }
    
        bool prestupna() const;

        int get_d() const { return d; }
        int get_m() const { return m; }
        int get_g() const { return g; }

        Datum& operator++();
        Datum operator++(int);

        Datum& operator--();
        Datum operator--(int);

        Datum operator+(int) const;
        int operator-(const Datum&) const;
        friend Datum operator+(int, const Datum&);
        friend ostream& operator<<(ostream& os, const Datum&);
        friend istream& operator>>(istream& is, Datum&);

        int br_dana_od_pocetka_godine() const;
        operator int();
        bool validan() const;
        virtual void pisi() const;
    private:
        int br_dana_od_111() const;
};

#endif