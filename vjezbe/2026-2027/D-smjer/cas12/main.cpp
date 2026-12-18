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
#include "Matrica.h"

using namespace std;

int main() {
    Matrica<int, 5, 6> mi;

    Matrica<int, 1, 3> v1;
    Matrica<int, 1, 3> v2;

    v1.vprod(v2);

    try {
        mi(10, 10) = 4;
        cout << "mi(10, 10) = " << mi(10, 10) << endl;
    } catch (MatricaIndexException e) {
        cout << "Pogresan index u matrici" << endl;
    } catch (MatricaBaseException e) {
        cout << "Greska sa matricom" << endl;
    } catch (exception& e) {
        cout << e.what() << endl;
    } catch (MatricaIndexException* e) {
        cout << e->what() << endl;
        delete e;
    } catch (int x) {
        cout << "Greska se desila status int " << x << endl;
    } catch (char const* s) {
        cout << "Greska se desila status string " << s << endl;
    } catch (...) {
        cout << "Desila se nepoznata greska" << endl;
    }

    cout << "Progam zavrsio rad normalno" << endl;

    return 0;
}