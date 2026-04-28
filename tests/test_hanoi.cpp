#include <iostream>
#include <stack>
#include "../include/hanoi.h"

using namespace std;

bool verificar(stack<int> A, stack<int> B, stack<int> C, int n) {
    if (!A.empty() || !B.empty()) return false;
    if (C.size() != n) return false;

    int esperado = 1;
    while (!C.empty()) {
        if (C.top() != esperado) return false;
        C.pop();
        esperado++;
    }
    return true;
}

void executarTeste(int n) {
    stack<int> A, B, C;

    for (int i = n; i >= 1; i--) {
        A.push(i);
    }

    cout << "\nEstado inicial (n = " << n << ")\n";
    mostrar(A, B, C);

    hanoi(n, A, B, C, 'A', 'B', 'C');

    cout << "Estado final:\n";
    mostrar(A, B, C);

    if (verificar(A, B, C, n)) {
        cout << "Teste OK\n";
    } else {
        cout << "Teste FALHOU\n";
    }
}

int main() {
    executarTeste(1);
    executarTeste(2);
    executarTeste(3);
    executarTeste(4);

    return 0;
}