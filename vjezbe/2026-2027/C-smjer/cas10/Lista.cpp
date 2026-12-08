#include "Lista.h"
#include <iostream>

using namespace std;

Lista::Lista() {
    this->head = nullptr;
}

Lista::~Lista() {
    // delete head; //samo brise prvi element liste
    Node *it = head; //element koji trenutno brisemo
    int i = 0;
    while(it != nullptr) {
        Node *temp = it->next;
        delete it;
        it = temp;
        cout << "Obrisan cvor " << ++i << endl;
    }
}

Lista& Lista::dodaj_na_pocetak(Datum d) {
    head = new Node(d, head);
    return *this;
}

Lista& Lista::operator=(const Lista& l) {
    if(&l == this) 
        return *this;
    
    this->~Lista();
    this->head = nullptr;

    if(l.head == nullptr)   
        return *this;

    head = new Node(l.head->val, nullptr);
    Node * last = head;
    
    for(Node* it=l.head->next;it != nullptr ;it = it->next) {
       last->next = new Node(it->val, nullptr);
       last = last -> next;
    }

    return *this;
}

Lista& Lista::operator+=(Datum d) {

    if(head == nullptr) {
        head = new Node(d, nullptr);
        return *this;
    }


    Node* it = head;
    
    for(it=head;it->next != nullptr ;it = it->next);

    it -> next = new Node(d, nullptr);
    return *this;
}

void Lista::pisi() const {
    for(auto it=head;it!=nullptr;it=it->next) {
        it->val.pisi(); cout << " ";
    }
}
