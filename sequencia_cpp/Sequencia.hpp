#pragma once

#ifndef SEQUENCIA_H
#define SEQUENCIA_H

#include <iostream>

class Sequencia {
private:
    int* tipoDado;
    int quantidade;
    int capacidadeVector;

    void redimensionar(int novaCapacidade);

public:
    Sequencia(int capacidadeInicial = 4);
    ~Sequencia();

    int tamanho() const;
    void inserir(int indice, int elemento);
    void remover(int indice);
    int obter(int indice) const;
    void imprimir() const;
};

#endif
