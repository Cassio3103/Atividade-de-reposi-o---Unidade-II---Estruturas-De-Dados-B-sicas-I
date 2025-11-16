#include <iostream>
#include "Sequencia.hpp"
#include <windows.h>
using std::cout;

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);


    Sequencia sequencia;

    /*Adicionando elementos na sequência:*/

    sequencia.inserir(0, 10);
    sequencia.inserir(1, 15);
    sequencia.inserir(2, 20);
    sequencia.inserir(3, 25);
    sequencia.inserir(4, 30);
    sequencia.inserir(5, 35);
    sequencia.inserir(6, 40);
    sequencia.inserir(7, 45);
    sequencia.inserir(8, 50);
    sequencia.inserir(9, 55);

    sequencia.imprimir();

    cout << "\n";

    /*Removendo:*/

    sequencia.remover(5);
    sequencia.remover(6);

    cout << "Removidos os elementos dos índices 5 e 6!\n";

    sequencia.imprimir();

    return 0;
}
