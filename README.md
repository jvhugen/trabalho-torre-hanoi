# Torre de Hanoi

**Aluno:** João Vitor Hugen  
**Disciplina:** Estrutura de Dados  
**Professor:** Luiz Salazar  

--- 

## Descrição

Esse projeto tem como objetivo implementar a solução do problema clássico da Torre de Hanoi utilizando C++. A proposta do trabalho é aplicar conceitos importantes da disciplina, principalmente o uso de recursão e estruturas de dados.

O problema consiste em mover uma quantidade de discos de uma haste inicial para uma haste final, respeitando algumas regras. A solução foi feita utilizando recursão, que permite dividir o problema em partes menores, facilitando a implementação.

Além disso, as hastes foram representadas utilizando a estrutura de dados pilha (stack), que se encaixa perfeitamente com a lógica do problema.

---

## Objetivo

- Resolver o problema da Torre de Hanoi
- Utilizar recursão
- Utilizar estrutura de dados do tipo pilha
- Exibir cada passo da execução
- Mostrar o estado das hastes a cada movimento

---

## Requisitos

Para executar o projeto, é necessário:

- Compilador C++ (g++)
- Suporte ao padrão C++11 ou superior
- Sistema operacional com terminal (Windows, Linux ou macOS)

IDE recomendada:
- Visual Studio Code

---

## Compilação e Execução

### Usando Makefile

Compilar:
make

Executar:
make run

---

### Compilação manual

Compilar:
g++ main.cpp src/hanoi.cpp -o hanoi

Executar:
./hanoi

---

## Funcionamento do Programa

O programa solicita ao usuário a quantidade de discos (mínimo 1 e máximo 10). Após isso, ele inicializa a haste A com os discos organizados do maior para o menor.

A solução é feita através de uma função recursiva, que resolve o problema movendo os discos entre as hastes A, B e C.

A cada movimento, o programa mostra:
- Qual disco foi movido
- De qual haste para qual haste
- O estado atual das três hastes

Ao final da execução, é exibido o número total de movimentos realizados.

---

## Exemplo de execução

Entrada:
3

Saída:
Mover disco 1 de A para C  
A: [3, 2] B: [] C: [1]

Mover disco 2 de A para B  
A: [3] B: [2] C: [1]

Mover disco 1 de C para B  
A: [3] B: [2, 1] C: []

...

Total de movimentos: 7

---

## Estrutura do Projeto

trabalho-torre-hanoi/
 ├── include/
 │    └── hanoi.h
 ├── src/
 │    └── hanoi.cpp
 ├── tests/
 │    └── test_hanoi.cpp
 ├── main.cpp
 ├── Makefile
 ├── CMakeLists.txt
 ├── .gitignore
 └── README.md

---

## Estrutura de Dados Utilizada

Foi utilizada a estrutura de dados Pilha (stack), disponível na biblioteca padrão do C++.

A escolha dessa estrutura se deve ao fato de que ela segue o princípio LIFO (Last In, First Out), ou seja, o último elemento inserido é o primeiro a ser removido. Isso representa exatamente o comportamento das hastes no problema da Torre de Hanoi, onde só é possível mover o disco que está no topo.

---

## Uso de Recursão

A recursão foi utilizada para dividir o problema em partes menores.

A lógica funciona da seguinte forma:
- Para mover n discos, primeiro move-se n-1 discos para a haste auxiliar
- Depois move-se o disco maior
- Por fim, move-se novamente os n-1 discos para a haste destino

Esse processo se repete até chegar no caso base (n = 1), onde apenas um movimento é necessário.

---

## Respostas

### 1. Por que a Pilha é adequada?

A pilha é adequada porque o acesso aos elementos ocorre sempre pelo topo, seguindo o modelo LIFO. No problema da Torre de Hanoi, só podemos mover o disco que está no topo da haste, o que torna a pilha uma estrutura ideal para representar esse comportamento.

---

### 2. É possível resolver sem recursão?

Sim, é possível resolver utilizando uma abordagem iterativa, geralmente com o uso de pilhas e controle manual das movimentações. Porém, essa abordagem tende a ser mais complexa.

A recursão, por outro lado, torna a solução mais simples e mais próxima da lógica do problema, sendo mais fácil de entender e implementar.

---

## Conclusão

Com esse projeto foi possível aplicar na prática conceitos importantes como recursão e estruturas de dados. A Torre de Hanoi é um problema clássico que ajuda bastante a entender como dividir problemas maiores em partes menores e resolver de forma eficiente.