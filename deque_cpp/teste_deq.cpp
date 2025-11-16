#include <iostream>
#include <windows.h>
#include "Deque.hpp"
using std::cout;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Deque deque;

    /*Inserindo no incio do dwque*/

    deque.pushFront(3);
    deque.pushFront(2);
    deque.pushFront(1);

    /*Inserindo no final do deque*/
    deque.pushBack(4);
    deque.pushBack(5);

    cout << "Deque atual: ";
    deque.imprimir();

    deque.popFront();  
    deque.popBack();   

    cout << "\nRemovemos o elemento no ínicio e no fim!\n";

    cout << "\nDeque após remoção dos elementos incio e fim: ";
    deque.imprimir();

    cout << "\n";
    return 0;
}
