#include <iostream>
#include <stack>
#include "hanoi.h"

int movimentos = 0;

void mostrar(std::stack<int> A, std::stack<int> B, std::stack<int> C) {
    auto print = [](std::stack<int> s) {
        std::cout << "[";
        bool first = true;

        while (!s.empty()) {
            if (!first) std::cout << ", ";
            std::cout << s.top();
            s.pop();
            first = false;
        }

        std::cout << "]";
    };

    std::cout << "A: ";
    print(A);
    std::cout << " B: ";
    print(B);
    std::cout << " C: ";
    print(C);
    std::cout << std::endl;
}

void mover(std::stack<int>& origem, std::stack<int>& destino,
           char o, char d,
           std::stack<int>& A, std::stack<int>& B, std::stack<int>& C) {

    int disco = origem.top();
    origem.pop();
    destino.push(disco);

    movimentos++;

    std::cout << "Mover disco " << disco << " de " << o << " para " << d << std::endl;
    mostrar(A, B, C);
}

void hanoi(int n, std::stack<int>& A, std::stack<int>& B, std::stack<int>& C,
           char o, char a, char d) {

    if (n == 1) {
        mover(A, C, o, d, A, B, C);
        return;
    }

    hanoi(n - 1, A, C, B, o, d, a);
    mover(A, C, o, d, A, B, C);
    hanoi(n - 1, B, A, C, a, o, d);
}