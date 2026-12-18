#include <iostream>
#include <string.h>
#include "Stack.h"
using namespace std;

template <class T>
bool compare(T x, T y) {
    return x < y;
}

template bool compare(float x, float y);

bool compare(char* x, char* y) {
    return strcmp(x, y) < 0;
}

// bool compare(int x, int y) {
//     return x < y;
// }

int main() {

    cout << "copare(5, 4) = " << compare(5, 4) << endl;
    cout << "copare(4, 5) = " << compare(4, 5) << endl;
    cout << "copare(4.5, 5.5) = " << compare(4.5, 5.5) << endl;
    cout << "copare(4.5, 4.9) = " << compare(4.5, 4.9) << endl;
    cout << "copare<int>(4.5, 4.9) = " << compare<int>(4.5, 4.9) << endl;


    char* ime2 = "Predrag";
    char *ime1 = "Marko";

    cout << "compare(ime1, ime2) = " << compare(ime1, ime2) << endl;

    Stack<int> s;
    s.push(5);
    s.push(4);

    cout << s.pop() << endl;
    cout << s.pop() << endl;

     Stack<int, 100> s1;
    s1.push(5);
    s1.push(4);

    cout << s1.pop() << endl;
    cout << s1.pop() << endl;

    return 0;
}