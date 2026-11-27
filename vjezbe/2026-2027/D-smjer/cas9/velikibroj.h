#pragma 
#include <iostream>
using namespace std;

class VelikiBroj {
    private:
    int* cifre;
    int duzina;
    public:
    VelikiBroj(unsigned long long n=0);
    VelikiBroj(const string&);
    VelikiBroj(const VelikiBroj&);
    virtual ~VelikiBroj();
    VelikiBroj& operator=(const VelikiBroj&);
    VelikiBroj& operator++();
    VelikiBroj operator++(int);
    VelikiBroj& operator--();
    VelikiBroj operator--(int);
    int brojCifara() const;
    int cifra(int) const;
    friend ostream& operator<<(ostream&, const VelikiBroj&);

    private:
    void expand_memory(int n);
    void normalizuj();
};