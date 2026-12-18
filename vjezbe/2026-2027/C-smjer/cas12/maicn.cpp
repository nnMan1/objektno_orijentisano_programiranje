//implementirati tempate funkciju template<class T> add. 
//funcija sabira predate argumente

//demonstrirati specijalizaciju i preklapanje funkcije za slucaj stringova
//potrebno je izvesiti konkatenaciju stringova sa razmakom izmedju.
 
//napraviti eksplicitni zahtjev za generisanje funkcije kada je predati argument float.

////////////////////////////////////////////////////////////////////////////////////

//Napisati template klasu Matrica.
//Sablon klase uzima tri argumenta, class T, int N i int M.

//implementirati prazan konstruktor koji elemente matrice postavlja na 0
//implementirati konstruktor kopije

//impleentirati operator * koji mnozi dvije matrice. Dvije matrice se mogu 
//pomnoziti ako je broj kolona prve matrice jednak broju vrsta druge matrice.

//implementirati operator() koji uzima dva cjelobrojna argumenta koji
//predstavljaju indeks vrste i indekolone. Vratiti referencu na vrijednost koja se nalazi
//u presjeku vrste i kolone. U slucaju greske baciti izuzetak int, std::out_of_range,pokazivac ...
//obraditi izuzetak

/////////////////////////////////////////////////////////////////////////////////

//izvrsiti specijalizaciju klase za slucaj N=1, M=3, dodati vektorski proizvod matrica.

#include <iostream>
#include <string.h>
#include <ctype.h>
#include "Matrica.h"

using namespace std;

template<class T>
T add(T x, T y) {
    return x + y;
}

template<>
char* add(char* a, char* b) {
    char* rez = new char[strlen(a) + strlen(b) + 2];
    strcpy(rez, a);
    strcat(rez, "$");
    strcat(rez, b);
    return rez;
}

char* add(char* a, char* b) {
    char* rez = new char[strlen(a) + strlen(b) + 2];
    strcpy(rez, a);
    strcat(rez, " ");
    strcat(rez, b);
    return rez;
}

template float add<float>(float a, float b);
//eksplicitni zahtjev za kreiranje funkcije na osnovu template

// int add(int x, int y) {
//     return x + y;
// }

// double add(double x, double y) {
//     return x + y;
// }

// string add(string x, string y) {
//     return x + y;
// }

int main() {

    Matrica<int, 3, 5> mi;
    Matrica<float> mf;

    try {
        mi(10, 1) = 5;
        cout << "mi(10, 1) = " << mi(10, 1) << endl;
    } catch(int x) {
        cout << "Greska " << x << endl;
    }
    catch(exception& e) {
        cout << e.what() << endl;
    }
    // char a[] = "Predrag";
    // char b[] = "Nenad";

    // int c = 5;
    // int d = 4;

    // cout << add(a, b) << endl;
    // cout << "add(5, 4) = " << add(5, 4) << " type == int = " << (typeid(add(5, 4)) == typeid(int)) << endl;
    // cout << "add<double>(5, 4) = " << add<double>(5, 4) << " type == int = " << (typeid(add<double>(5, 4)) == typeid(int)) << endl;
    return 0;
}