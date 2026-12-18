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

    MatricaBaseException(const MatricaBaseException& o) {
        this->poruka = strdup(o.poruka);
    }

    ~MatricaBaseException() {
        delete[] poruka;
    }

    virtual const char* what()const noexcept {
        return poruka;
    }
};

class MatricaIndexException: public MatricaBaseException {
    public:
    MatricaIndexException(): MatricaBaseException("MatricaIndexExeption: Greska sa indexom"){};

    virtual const char* what() const noexcept {
        return "MatricaIndexExeption: Greska";
    }
};

template<class T, int N, int M>
class Matrica {
    T data[N][M];
    public:
    Matrica();
    
    T& operator()(int i, int j);
};

template<class T>
class Matrica<T, 1, 3> {
    T data[1][3];
    public:
    Matrica();
    
    T& operator()(int i, int j);
    Matrica<T, 1, 3> vprod(Matrica<T, 1, 3>);
};

#include "Matrica.cpp";

#endif