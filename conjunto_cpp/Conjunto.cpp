#include "Conjunto.hpp"
using std::cout;

Conjunto::Conjunto(int capacidadeInicial)
    : quantidade(0), capacidadeVector(capacidadeInicial)
{
    if (capacidadeVector < 1)
        capacidadeVector = 1;

    tipoDado = new int[capacidadeVector];
}

Conjunto::~Conjunto() {
    delete[] tipoDado;
}

int Conjunto::tamanho() const {
    return quantidade;
}

void Conjunto::redimensionar(int novaCapacidade) {
    if (novaCapacidade < 1){
        novaCapacidade = 1;
    }

    int* novoArray = new int[novaCapacidade];

    int limite = (quantidade < novaCapacidade ? quantidade : novaCapacidade);

    for (int i = 0; i < limite; ++i)
        novoArray[i] = tipoDado[i];

    delete[] tipoDado;
    tipoDado = novoArray;
    capacidadeVector = novaCapacidade;
}

bool Conjunto::elementoJaExiste(int elem) const {
    for (int i = 0; i < quantidade; ++i)
        if (tipoDado[i] == elem)
            return true;
    return false;
}

void Conjunto::adicionar(int elem) {
    if (elementoJaExiste(elem)) {
        return;
    }

    if (quantidade == capacidadeVector)
        redimensionar(capacidadeVector * 2);

    tipoDado[quantidade] = elem;
    ++quantidade;
}

void Conjunto::remover(int elem) {
    int pos = -1;

    for (int i = 0; i < quantidade; ++i)
        if (tipoDado[i] == elem) {
            pos = i;
            break;
        }

    if (pos == -1) {
        cout << "remover: elemento não encontrado " << elem << "\n";
        return;
    }

    for (int i = pos; i < quantidade - 1; ++i)
        tipoDado[i] = tipoDado[i + 1];

    --quantidade;

    if (quantidade > 0 && quantidade <= capacidadeVector / 4)
        redimensionar(capacidadeVector / 2);
}

bool Conjunto::contem(int elem) const {
    return elementoJaExiste(elem);
}

Conjunto Conjunto::uniao(const Conjunto& A, const Conjunto& B) {
    Conjunto R;

    for (int i = 0; i < A.quantidade; ++i){
        R.adicionar(A.tipoDado[i]);
    }
    for (int i = 0; i < B.quantidade; ++i){
        R.adicionar(B.tipoDado[i]);
    }
    return R;
}

Conjunto Conjunto::intersecao(const Conjunto& A, const Conjunto& B) {
    Conjunto R;

    for (int i = 0; i < A.quantidade; ++i){
        if (B.contem(A.tipoDado[i])){
            R.adicionar(A.tipoDado[i]);
        }
    }

    return R;
}

void Conjunto::imprimir() const {
    cout << "{";
    for (int i = 0; i < quantidade; ++i) {
        cout << tipoDado[i];
        if (i + 1 < quantidade)
            cout << ", ";
    }
    cout << "}" << "\n";
}
