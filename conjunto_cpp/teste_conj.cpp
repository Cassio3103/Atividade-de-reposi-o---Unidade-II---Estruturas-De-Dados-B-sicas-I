#include <iostream>
#include <windows.h>
#include "Conjunto.hpp"

using std::cout;

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Conjunto A;
    Conjunto B;

    /*Adicinando elementos em A*/

    A.adicionar(1);
    A.adicionar(5);
    A.adicionar(6);
    A.adicionar(3);
    A.adicionar(10);

    /*Adicionando em B*/

    B.adicionar(2);
    B.adicionar(3);
    B.adicionar(4);
    B.adicionar(5);
    B.adicionar(6);

    cout << "O conjunto A é: ";
    A.imprimir();

    cout << "\n";

    cout << "O conjunto B é: ";
    B.imprimir();

    cout << "\nA união dos conjuntos A e B é: ";
    Conjunto C = Conjunto::uniao(A, B);
    C.imprimir();

    cout << "\nA interseção de A com B é: ";
    Conjunto I = Conjunto::intersecao(A, B);
    I.imprimir();


    return 0;
}