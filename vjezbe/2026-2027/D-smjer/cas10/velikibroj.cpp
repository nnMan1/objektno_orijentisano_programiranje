#include "velikibroj.h"

VelikiBroj::VelikiBroj(unsigned long long n) {
    cifre = new int[18];
    if(n == 0) {
        duzina = 1;
        cifre[0] = 0;
    } else {
        duzina = 0;
        while(n > 0) {
            cifre[duzina++] = n % 10;
            n /= 10;
        } 
    }
}

VelikiBroj& VelikiBroj::operator=(const VelikiBroj& b) {
    duzina = b.duzina;
    int *novi = new int[duzina];
    for(int i=0;i<duzina;i++)
        novi[i] = b.cifre[duzina];
    
    delete[] cifre;
    cifre = novi;
    return *this;
}

VelikiBroj::VelikiBroj(const VelikiBroj& b) {
    duzina = b.duzina;
    cifre = new int[duzina];
    for(int i=0;i<duzina;i++)
        cifre[i] = b.cifre[i];
}

VelikiBroj::VelikiBroj(const string& s) {
    cifre = new int[s.size()];
    for(int i=0;i<s.size();i++)
        cifre[s.size()-i-1] = s[i] - '0';
    duzina = s.size();
    normalizuj();
}

VelikiBroj::~VelikiBroj() {
    delete[] cifre;
}

VelikiBroj& VelikiBroj::operator++() {
    expand_memory(duzina + 1); //najvise moze da poraste broj cifara za 1

    cifre[0]++;
    normalizuj();
    return *this;
}

VelikiBroj& VelikiBroj::operator--() {
    expand_memory(duzina + 1); //najvise moze da poraste broj cifara za 1

    cifre[0]--;
    normalizuj();
    return *this;
}

VelikiBroj VelikiBroj::operator++(int) {
    VelikiBroj copy = *this;
    ++(*this);
    return copy;
}

VelikiBroj VelikiBroj::operator--(int) {
    VelikiBroj copy = *this;
    --(*this);
    return copy;
}

void VelikiBroj::normalizuj() {
    for(int i=0;i<duzina;i++) {
        cifre[i+1] += cifre[i] / 10;
        cifre[i] %= 10;

        if(cifre[i] < 0) {
            cifre[i+1] --;
            cifre[i] += 10;
        }
    }

    while(cifre[duzina] != 0)
        duzina++;
    
    while(duzina > 1 && cifre[duzina-1] == 0)
        duzina--;

    if(cifre[duzina-1] < 0) 
        *this = 0;
}

void VelikiBroj::expand_memory(int n) {
    int *novi = new int[max(n, duzina) + 1];
    for(int i=0;i<duzina;i++)
        novi[i] = cifre[i];
    
    novi[duzina] = 0;
    
    delete[] cifre;
    cifre = novi;
}


int VelikiBroj::brojCifara() const {
    return duzina;
}

int VelikiBroj::cifra(int i) const {
    return cifre[i];
}

ostream& operator<<(ostream& os, const VelikiBroj& b) {
    for(int i=b.duzina-1;i>=0;i--) 
        os << b.cifre[i];
    return os;
}

