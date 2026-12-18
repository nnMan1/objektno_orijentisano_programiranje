#ifndef MATRICA_CPP
#define MATRICA_CPP

#include "Matrica.h"


template<class T, int N, int M>
Matrica<T, N, M>::Matrica(){    
    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++)
            data[i][j] = 0;
}

template<class T, int N, int M>
T& Matrica<T, N, M>::operator()(int i, int j) {
    if(i < 0 || i >= N || j < 0 || j >= M) {
        throw MatricaIndexException();
    }

    return data[i][j];
}

#endif