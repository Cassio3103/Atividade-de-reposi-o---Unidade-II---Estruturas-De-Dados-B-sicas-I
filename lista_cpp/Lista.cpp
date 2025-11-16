#include "Lista.hpp"
using std::cout;

Lista::Lista() {
    head = new Node(0);
    tail = new Node(0);
    head->next = tail;
    tail->prev = head;
}

Lista::~Lista() {
    Node* atual = head;
    while (atual) {
        Node* prox = atual->next;
        delete atual;
        atual = prox;
    }
}
void Lista::inserirInicio(int value) {
    Node* novo = new Node(value);
    Node* primeiro = head->next;

    novo->next = primeiro;
    novo->prev = head;
    head->next = novo;
    primeiro->prev = novo;
}

void Lista::inserirFinal(int value) {
    Node* novo = new Node(value);
    Node* ultimo = tail->prev;
    novo->next = tail;
    novo->prev = ultimo;
    ultimo->next = novo;
    tail->prev = novo;
}

void Lista::removerInicio() {
    if (head->next == tail) 
        return;

    Node* remover = head->next;
    Node* segundo = remover->next;

    head->next = segundo;
    segundo->prev = head;

    delete remover;
}

void Lista::removerFinal() {
    if (tail->prev == head) 
        return;

    Node* remover = tail->prev;
    Node* penultimo = remover->prev;

    penultimo->next = tail;
    tail->prev = penultimo;

    delete remover;
}

void Lista::imprimirFrenteTras() const {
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

void Lista::imprimirTrasFrente() const {
    Node* atual = tail->prev;
    cout << "[";
    bool first = true;
    while (atual != head) {
        if (!first) cout << ", ";
        cout << atual->value;
        first = false;
        atual = atual->prev;
    }
    cout << "]";
};

