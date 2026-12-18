#ifndef MATRICA_CPP
#define MATRICA_CPP
#include "Matrica.h"


template<class T, int N, int M>
Matrica<T, N, M>::Matrica() {
    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++)
            data[i][j] = 0;
}

template<class T, int N, int M>
T& Matrica<T, N, M>::operator()(int i, int j) {
    if(i < 0 || i >= N || j< 0 || j >= M) {
        // throw MatricaIndexException();
        // MatricaIndexException e;
        // throw &e; //nije dobro
        throw new MatricaIndexException();
    }
    return data[i][j];
}


template<class T>
Matrica<T, 1, 3>::Matrica() {
    for(int i=0;i<1;i++)
        for(int j=0;j<3;j++)
            data[i][j] = 0;
}

template<class T>
T& Matrica<T, 1, 3>::operator()(int i, int j) {
    if(i < 0 || i >= 1 || j< 0 || j >= 3) {
        throw new MatricaIndexException();
    }
    return data[i][j];
}

template<class T>
Matrica<T, 1, 3> Matrica<T, 1, 3>::vprod(Matrica<T, 1, 3> a) {
    return a;
}

#endif