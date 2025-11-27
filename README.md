# Sorting Algorithms in C++  
Este repositório contém a implementação de diversos algoritmos clássicos de ordenação em C++, com geração automática de vetores sem repetição e execução por meio de um menu interativo no terminal.

## 📌 Algoritmos Implementados

- **Bubble Sort**
- **Insertion Sort**
- **Selection Sort**
- **Merge Sort**
- **Quick Sort**

Cada algoritmo pode ser escolhido diretamente no menu durante a execução do programa.

---

## 🔧 Funcionalidades do Programa

- Geração automática de uma lista de tamanho `n` com **números únicos aleatórios**.
- Execução de diferentes métodos de ordenação sob demanda.
- Menu interativo para fácil navegação.
- Saída formatada do vetor ordenado.
- Utilização de memória dinâmica (`new[]` e `delete[]`).
- Implementações com e sem recursão (merge/quick).

---

## 📂 Estrutura do Código

A classe `Ordem` contém:

- A lista dinâmica (`int *Lista`)
- Métodos de geração, saída e ordenação:
  - `Entrada()`
  - `Saida()`
  - `Bubble()`
  - `Insertion()`
  - `Selection()`
  - `Merge()`
  - `Quick()`

Também inclui funções auxiliares como `Intercala()` e `QAux()` para Merge Sort e Quick Sort.

---

## ▶️ Como Executar

### **1. Compile o código**

```bash
g++ main.cpp -o ordenacao
