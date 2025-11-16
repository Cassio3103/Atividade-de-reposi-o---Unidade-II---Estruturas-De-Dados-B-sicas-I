#include "Sequencia.hpp"
using std::cout;


Sequencia::Sequencia(int capacidadeInicial)
    : quantidade(0), capacidadeVector(capacidadeInicial)
{
    if (capacidadeVector < 1)
        capacidadeVector = 1;

    tipoDado = new int[capacidadeVector];
}

Sequencia::~Sequencia() {
    delete[] tipoDado;
}

int Sequencia::tamanho() const {
    return quantidade;
}

void Sequencia::redimensionar(int novaCapacidade) {
    if (novaCapacidade < 1)
        novaCapacidade = 1;

    int* novoArray = new int[novaCapacidade];

    int limite = (quantidade < novaCapacidade ? quantidade : novaCapacidade);
    for (int i = 0; i < limite; ++i)
        novoArray[i] = tipoDado[i];

    delete[] tipoDado;
    tipoDado = novoArray;
    capacidadeVector = novaCapacidade;
}

void Sequencia::inserir(int indice, int elemento) {
    if (indice < 0 || indice > quantidade) {
        cout << "inserir: indice inválido " << indice << "\n";
        return;
    }

    if (quantidade == capacidadeVector)
        redimensionar(capacidadeVector * 2);

    for (int i = quantidade; i > indice; --i)
        tipoDado[i] = tipoDado[i - 1];

    tipoDado[indice] = elemento;
    ++quantidade;
}

void Sequencia::remover(int indice) {
    if (indice < 0 || indice >= quantidade) {
        cout << "remover: indice inválido " << indice << "\n";
        return;
    }

    for (int i = indice; i < quantidade - 1; ++i)
        tipoDado[i] = tipoDado[i + 1];

    --quantidade;

    if (quantidade > 0 && quantidade <= capacidadeVector / 4)
        redimensionar(capacidadeVector / 2);
}

int Sequencia::obter(int indice) const {
    if (indice < 0 || indice >= quantidade) {
        cout << "obter: indice inválido " << indice << "\n";
        return -1;
    }
    return tipoDado[indice];
}

void Sequencia::imprimir() const {
    cout << "A sequência atual é: [";
    for (int i = 0; i < quantidade; ++i) {
        cout << tipoDado[i];
        if (i + 1 < quantidade)
            cout << ", ";
    }
    cout << "]\n";
}
