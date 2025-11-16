#pragma once

#ifndef LISTA_DUPLAMENTE_ENCADEADA_HPP
#define LISTA_DUPLAMENTE_ENCADEADA_HPP

#include <iostream>

class Lista {
private:
    struct Node {
        int value;
        Node* prev;
        Node* next;
        Node(int v) : value(v), prev(nullptr), next(nullptr){
            
        }
    };

    Node* head;
    Node* tail;

public:
    Lista();
    ~Lista();

    void inserirInicio(int value);
    void inserirFinal(int value);
    void removerInicio();
    void removerFinal();

    void imprimirFrenteTras() const;
    void imprimirTrasFrente() const;
};

#endif

