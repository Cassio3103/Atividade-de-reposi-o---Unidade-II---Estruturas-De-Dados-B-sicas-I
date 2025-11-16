#pragma once

#ifndef DEQUE_HPP
#define DEQUE_HPP

#include <iostream>

struct Node {
    int value;
    Node* prev;
    Node* next;

    Node(int v = 0) : value(v), prev(nullptr), next(nullptr) {}
};

class Deque {
private:
    Node* head; 
    Node* tail; 

public:
    Deque();
    ~Deque();

    bool estaVazio();

    void pushFront(int value);
    void pushBack(int value);

    void popFront();
    void popBack();

    void imprimir();
};

#endif
