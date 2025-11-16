#pragma once

#ifndef CONJUNTO_H
#define CONJUNTO_H

#include <iostream>

class Conjunto {
private:
    int* tipoDado;
    int quantidade;
    int capacidadeVector;

    void redimensionar(int novaCapacidade);
    bool elementoJaExiste(int elem) const;

public:
    Conjunto(int capacidadeInicial = 4);
    ~Conjunto();

    int tamanho() const;
    void adicionar(int elem);
    void remover(int elem);
    bool contem(int elem) const;

    static Conjunto uniao(const Conjunto& A, const Conjunto& B);
    static Conjunto intersecao(const Conjunto& A, const Conjunto& B);

    void imprimir() const;
};

#endif
