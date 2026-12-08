#include "Lista.h"

Lista& Lista::operator=(const Lista& l) {
    if(&l == this) //da li je slucaj x = x
        return *this;

    this->~Lista();
    this->head = nullptr;

    if(l.head == nullptr)
        return *this;

    this->head = new Node(l.head->d);
    Node *poslednji = this->head;

    for(Node *it = l.head->next; it != nullptr ; it = it->next) {
        poslednji->next = new Node(it->d);
        poslednji = poslednji -> next;
    }

    return *this;
} 



Lista& Lista::operator+=(Datum d) {
    if(head == nullptr) {
        this -> head = new Node(d);
        return *this;
    }

    Node *posljednji = head;
    while(posljednji->next != nullptr)
        posljednji = posljednji -> next;

    posljednji -> next = new Node(d);
    return *this;
}

bool Lista::operator==(const Lista& l) const {
    Node *it1 = head;
    Node *it2 = l.head;

    while(it1 != nullptr && it2 != nullptr) {
        if(it1->d != it2->d)
            return false;
        
        it1 = it1 -> next;
        it2 = it2 -> next;
    }

    return it1 == nullptr && it2 == nullptr;
}