#ifndef STACK_CPP
#define STACK_CPP

#include "Stack.h"

template<class T, int N>
Stack<T, N>::Stack() {
    data = new T[N];
    _pop = 0;
}

template<class T, int N>
void Stack<T, N>::push(T x) {
    if(_pop == N)
        return; 

    data[_pop++] = x;
}

#endif