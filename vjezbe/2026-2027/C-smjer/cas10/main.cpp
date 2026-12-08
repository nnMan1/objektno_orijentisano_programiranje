/*
* 1. Napisati klasu datum. (d, m,g)
* - Konstruktor bez argumenata, postavlja datum na 1.1.1. +
* - Konstruktor sa 3 argumenta 
* - bool prestupna() const; //provjerava da li je godina prestupna +
* - static bool validan(); //provjerava da li d, m, g predstavlja ispravan datum +
* - Getere +
* - int get_dan_u_nedelji() const; // 1 = ponedljeljak, 7 = nedelja +
* - void pisi() const; +
* - Datum operator++(); //uvecava datum za 1 dan (prefiksni i postfiksni)
* - Datum operator--(); //umanjuje datum za 1 dan (prefiksni i postfiksni)
* - Datum operator+(int d);
* - int opertaor-(Datum d); +
* - Datum operator-(int d); + 
* - operator<<
* - int broj_dana_od_pocetka_godine() const; +
*
* 1.5. Napisati klasu DatumVrijeme koja je 
*   javno izvedena iz klase Datum i dodatno sadrzi hh i mm
*   -Konstrukor bez argumenata poziva konstruktor osnovne klase bez argumenata i postavlja vrijeme na 00:00
*   -Kosntruktor sa 5 argumenata
*   -Predefinisati metodu pisi
*
*  2.Napisati klasu za ulancanu listu datuma
* -- potrebno je napraviti pomocnu klasu za cvor liste (Node). 
* Cvor liste sadrzi datum i pokazivac na sljedeci cvor liste
* -- ulancana lista cuva pokazivac na pocetak liste
* - Konstruktor bez argumenata koji kreira praznu listu 
* - Destruktor +
* - Konstruktor kopije +
* - int duzina() const; +
* - ListaDatuma& dodaj_na_pocetak(Datum); +
* - ListaDatuma& operator+=(Datum); +
* - bool operator==(ListaDatuma);
* - ListaDatuma& operator=(ListaDatuma);
* - d); //uklanja prvo pojavljivanje +
* - const Datum* najkasniji_datum(); +
* - void pisi() const; 
*/
#include "Datum.h"
#include "DatumVrijeme.h"
#include "Lista.h"
#include <iostream>
#include <memory>

using namespace std;

void uradiNesto(Datum d) {
    cout << "Radim nesto sa datumom "; d.pisi(); cout << endl;
}

void uradiNestoRef(Datum& d) {
    cout << "Radim nesto sa datumom& "; d.pisi(); cout << endl;
}

void uradiNestoPtr(Datum* d) {
    cout << "Radim nesto sa datumom* "; d->pisi(); cout << endl;
}

int main() {

    // int x = 5;
    // double y = x = 4.3;
    // cout << " x = " << x << " y = " << y << endl;

    // return 0;

    DatumVrijeme dt1(4, 3, 2025, 10, 00);
    cout << "dt1 = "; dt1.pisi(); cout << endl;

    Datum d1(4, 12, 2025);
    cout << "d1 = "; d1.pisi(); cout << endl;

    Datum d3 = ++d1;
    cout << "d1 = "; d1.pisi(); cout << endl;
    cout << "d3 = "; d3.pisi(); cout << endl;

    ++(++d1);
    cout << "d1 = "; d1.pisi(); cout << endl;

    Datum d4 = d1++;
    cout << "d1 = "; d1.pisi(); cout << endl;
    cout << "d4 = "; d4.pisi(); cout << endl;

    d4 = d1--;
    cout << "d1 = "; d1.pisi(); cout << endl;
    cout << "d4 = "; d4.pisi(); cout << endl;

    d4 = --d1;
    cout << "d1 = "; d1.pisi(); cout << endl;
    cout << "d4 = "; d4.pisi(); cout << endl;

    d4 = d1 + 30;
    cout << "d1 =" << d1 << endl;
    cout << "d4 =" << d4 << endl;

    cout << "d4 - d1 = " << d4 - d1 << endl;

    Datum d2 = d4++;
    // cin >> d4;
    // cout << "d4 = " << d4 << endl;

    Lista l;
    l.dodaj_na_pocetak(d1);
    l.dodaj_na_pocetak(d2);
    l.dodaj_na_pocetak(d3);
    l.dodaj_na_pocetak(d4);

    cout << "l = "; l.pisi(); cout << endl;

    Lista l2;
    l2 = l;
    cout << "l2 = "; l2.pisi(); cout << endl;

    l += d4;

    cout << "l = "; l.pisi(); cout << endl;
    cout << "l2 = "; l2.pisi(); cout << endl;


    return 0;

    // unique_ptr<Datum> up1(new Datum(1, 1, 1));

    // unique_ptr<Datum> up1 = make_unique<Datum>(1, 1, 1);
    // cout << up1->get_d() << endl;
    
    // unique_ptr<Datum> up2 = move(up1);
    // cout << up1.get() << endl;
    // cout << up2.get() << endl;

    // shared_ptr<Datum> sp1 = make_shared<Datum>(2, 2, 2);
    // Datum* ptr1 = sp1.get();
    // cout << "br referencij = " << sp1.use_count() << endl;

    // shared_ptr<Datum> sp2 = sp1;
    // cout << "br referencij = " << sp1.use_count() << endl;

    // // sp1.reset(); 
    // cout << "br referencij = " << sp1.use_count() << endl;
    // cout << "br referencij = " << sp2.use_count() << endl;

    // weak_ptr<Datum> wp = sp2;

    // cout << "br referencij = " << sp2.use_count() << endl;
    // sp2.reset();

    // if(shared_ptr<Datum> temp = wp.lock()) {
    //     cout << "Objekat" << temp.get() << "josuvijek ima negdje shared ptr koji nije unisten." << endl;
    // } else {
    //     cout << "Sve instance su obrisane" << endl;
    // }


    // Datum d1(28, 2, 2021);
    // cout << "d1.prestupna() " << (d1.prestupna() ? "prestupna" : "nije prestupna") << endl; 
    // cout << "d1 = " << d1.get_d() << "." << d1.get_m() << "." << d1.get_g() << "." << endl;
    // cout << "d1.br_dana_od_pocetka_godine() = " << d1.br_dana_od_pocetka_godine() << endl;
    // cout << "d1.validan() = " << d1.validan() << endl;
    
    // Lista l1;

    // l1.dodaj_na_pocetak(d1).dodaj_na_pocetak(d1);
    // l1.dodaj_na_pocetak(d1);
    // l1.dodaj_na_pocetak(Datum(23,10,2025));

    // l1.pisi();

    // ////////////////////////////////////////////////
    // unique_ptr<Datum> up1(new Datum(12, 11, 2026)); //datum se unistava cim se obrise njegov pametni pokazivac
    // Datum *temp = up1.get();
    // cout << endl<< "Adresa koju cuva up1 " << up1.get() << endl;
    // cout << "Vrijednost koju cuva up1 "; up1->pisi(); cout << endl;
    
    // // unique_ptr<Datum> up2 = up1; //ne moze jer je up1 vlasnik od tog datuma
    // unique_ptr<Datum> up2 = move(up1); //up1 predaje vlasnistvo  up2
    //                                    //up1 postaje nullptr
    // cout << "Adresa koju cuva up1 " << up1.get() << endl;
    // cout << "Vrijednost koju cuva up2"; up2->pisi(); cout << endl;
    
    
    return 0;
}