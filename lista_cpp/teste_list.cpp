#include <iostream>
#include <windows.h>
#include "Lista.hpp"
using std::cout;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Lista lista;

    lista.inserirFinal(10);
    lista.inserirFinal(20);
    lista.inserirFinal(30);
    lista.inserirFinal(40);

    cout << "Os valores da lista são: ";
    lista.imprimirFrenteTras();

    cout << "\n";

    lista.removerFinal();

    cout << "Lista (de frente pra trás): ";
    lista.imprimirFrenteTras();

    cout << "\nLista (de trás pra frente): ";
    lista.imprimirTrasFrente();


    cout << "\n";
    return 0;
}

