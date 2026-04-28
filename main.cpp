#include <iostream>
#include <stack>
#include "hanoi.h"

int main() {
    int n;

    std::cout << "Digite o numero de discos (1 a 10): ";
    std::cin >> n;

    if (n < 1 || n > 10) {
        std::cout << "Numero invalido!" << std::endl;
        return 0;
    }

    std::stack<int> A, B, C;

    for (int i = n; i >= 1; i--) {
        A.push(i);
    }

    mostrar(A, B, C);

    hanoi(n, A, B, C, 'A', 'B', 'C');

    std::cout << "Total de movimentos: " << movimentos << std::endl;

    return 0;
}