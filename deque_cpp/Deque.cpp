#include "Deque.hpp"
#include<iostream>
using std::cout;

Deque::Deque() {
    head = new Node();
    tail = new Node();

    head->next = tail;
    tail->prev = head;
}

Deque::~Deque() {
    while (!estaVazio())
        popFront();

    delete head;
    delete tail;
}

bool Deque::estaVazio() {
    return head->next == tail;
}


void Deque::pushFront(int value) {
    Node* novo = new Node(value);

    novo->next = head->next;
    novo->prev = head;

    head->next->prev = novo;
    head->next = novo;
}
void Deque::pushBack(int value) {
    Node* novo = new Node(value);

    novo->prev = tail->prev;
    novo->next = tail;

    tail->prev->next = novo;
    tail->prev = novo;
}


void Deque::popFront() {
    if (estaVazio()) 
        return;

    Node* removido = head->next;

    head->next = removido->next;
    removido->next->prev = head;

    delete removido;
}

void Deque::popBack() {
    if (estaVazio()) 
        return;

    Node* removido = tail->prev;

    tail->prev = removido->prev;
    removido->prev->next = tail;

    delete removido;
}


void Deque::imprimir() {
    Node* atual = head->next;
    cout << "[";
    bool first = true;
    while (atual != tail) {
        if (!first) cout << ", ";
        cout << atual->value;
        first = false;
        atual = atual->next;
    }
    cout << "]";
}
