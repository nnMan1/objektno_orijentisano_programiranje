#ifndef MATRICA_H
#define MATRICA_H
#include <string.h>
#include <exception>

using namespace std;

class MatricaBaseException: public exception {
    char* poruka;
    public:
    MatricaBaseException(char* poruka) {
        this->poruka = strdup(poruka);
    }  
    MatricaBaseException(const MatricaBaseException& m) {
        this->poruka = strdup(m.poruka);
    }
    virtual const char* what() const noexcept {
        return poruka;
    }
    virtual ~MatricaBaseException() {
        delete[] poruka;
    }
};

class MatricaIndexException: public MatricaBaseException {
    
    public:
    MatricaIndexException(): MatricaBaseException("Indeks  izvan opsega") {  }   
    virtual const char* what() const noexcept {
        return "Indeks  izvan opsega";
    }   
};

template<class T, int N=3, int M=3>
class Matrica {
    T data[N][M];
    public:

    Matrica();
    T& operator()(int i, int j);
};

#include "Matrica.cpp"

#endif