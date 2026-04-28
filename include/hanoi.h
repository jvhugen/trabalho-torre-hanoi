#ifndef HANOI_H
#define HANOI_H

#include <stack>

extern int movimentos;

void hanoi(int n, std::stack<int>& A, std::stack<int>& C, std::stack<int>& B,
           char origem, char destino, char auxiliar);

void mostrar(std::stack<int> A, std::stack<int> B, std::stack<int> C);

#endif