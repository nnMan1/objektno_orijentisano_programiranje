#ifndef STACK_H
#define STACK_H
#include <stdlib.h>

template <class T, int N=50>
class Stack {
    T* data;
    int _pop;
    public:
        Stack();
        void push(T x);
        
        T pop() {
            if(_pop == 0)
                exit(1);
            
            return data[--_pop];
        }

        T peek() {
             if(_pop == 0)
                exit(1);
            
            return data[_pop-1];
        }
};

#include "Stack.cpp"

#endif