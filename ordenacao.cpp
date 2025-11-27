#include <iostream>
#include <cstdlib>
using namespace std;

class Ordem {
private:
    int *Lista; // ponteiro para o vetor dinâmico
    int tam;    // tamanho atual do vetor

public:
    // Construtor: inicia lista vazia
    Ordem() {
        tam = 0;
        Lista = NULL;
    }

    // Destrutor: libera memória alocada
    ~Ordem() {
        if (Lista != NULL) delete[] Lista;
    }

    // GERAR LISTA AUTOMÁTICA SEM NÚMEROS REPETIDOS
    void Entrada(int n) {
        // Se já existe lista, apaga para criar outra
        if (Lista != NULL) delete[] Lista;

        tam = n;
        Lista = new int[tam];  // cria vetor com tamanho n

        bool usado[2000] = {false}; 
        // vetor auxiliar para garantir que não repita números

        // preenche a lista com valores únicos
        for (int i = 0; i < tam; i++) {
            int x;
            do {
                x = rand() % 2000; // gera número de 0 a 1999
            } while (usado[x]); // repete até achar número não usado

            usado[x] = true;
            Lista[i] = x;
        }

        // Mostra o vetor gerado
        cout << "Vetor gerado automaticamente (sem repetidos): ";
        for (int i = 0; i < tam; i++) cout << Lista[i] << " ";
        cout << endl;
    }

    // SAÍDA DO VETOR
    void Saida(int n) {
        for (int i = 0; i < tam; i++) {
            cout << Lista[i] << " ";
        }
        cout << endl;
    }

    // BUBBLE SORT
    void Bubble(int n) {
        for (int i = 0; i < tam - 1; i++) {
            for (int j = 0; j < tam - 1 - i; j++) {
                // se estiver fora de ordem, troca
                if (Lista[j] > Lista[j + 1]) {
                    int aux = Lista[j];
                    Lista[j] = Lista[j + 1];
                    Lista[j + 1] = aux;
                }
            }
        }
    }

    // INSERTION SORT
    void Insertion(int n) {
        for (int i = 1; i < tam; i++) {
            int key = Lista[i];   // valor atual
            int j = i - 1;

            // desloca elementos maiores para a direita
            while (j >= 0 && Lista[j] > key) {
                Lista[j + 1] = Lista[j];
                j--;
            }

            // coloca o elemento na posição correta
            Lista[j + 1] = key;
        }
    }

    // SELECTION SORT
    void Selection(int n) {
        for (int i = 0; i < tam - 1; i++) {
            int menor = i;

            // encontra o menor elemento do restante do vetor
            for (int j = i + 1; j < tam; j++) {
                if (Lista[j] < Lista[menor])
                    menor = j;
            }

            // troca o menor com o primeiro da parte não ordenada
            int aux = Lista[i];
            Lista[i] = Lista[menor];
            Lista[menor] = aux;
        }
    }

    // MERGE SORT — Função de Intercalação
    void Intercala(int p, int q, int r) {
        int n1 = q - p + 1; // tamanho do subvetor da esquerda
        int n2 = r - q;     // tamanho do subvetor da direita

        int *E = new int[n1]; // vetor auxiliar esquerdo
        int *D = new int[n2]; // vetor auxiliar direito

        // copia valores para os vetores auxiliares
        for (int i = 0; i < n1; i++) E[i] = Lista[p + i];
        for (int j = 0; j < n2; j++) D[j] = Lista[q + 1 + j];

        int i = 0, j = 0, k = p;

        // intercala ordenado
        while (i < n1 && j < n2) {
            if (E[i] <= D[j]) Lista[k++] = E[i++];
            else Lista[k++] = D[j++];
        }

        // copia o resto, se sobrar
        while (i < n1) Lista[k++] = E[i++];
        while (j < n2) Lista[k++] = D[j++];

        delete[] E;
        delete[] D;
    }

	
    // MERGE SORT — Recursão
    void Merge(int p, int r) {
        if (p < r) {
            int q = (p + r) / 2;  // ponto do meio
            Merge(p, q);          // ordena metade esquerda
            Merge(q + 1, r);      // ordena metade direita
            Intercala(p, q, r);   // intercala ambas
        }
    }

    // QUICK SORT — particionamento
    int QAux(int p, int r) {
        int x = Lista[r]; // pivô
        int i = p - 1;

        // coloca menores que o pivô à esquerda
        for (int j = p; j < r; j++) {
            if (Lista[j] <= x) {
                i++;
                int aux = Lista[i];
                Lista[i] = Lista[j];
                Lista[j] = aux;
            }
        }

        // coloca pivô na posição correta
        int aux = Lista[i + 1];
        Lista[i + 1] = Lista[r];
        Lista[r] = aux;

        return i + 1;
    }

    // QUICK SORT — Recursão
    void Quick(int p, int r) {
        if (p < r) {
            int q = QAux(p, r);
            Quick(p, q - 1); // esquerda
            Quick(q + 1, r); // direita
        }
    }

    // MENU DE OPÇÕES
    int MenuOrdenar() {
        system("cls"); // limpa tela (no Linux seria clear)

        int Opc;

        cout << "==============================" << endl;
        cout << " ESCOLHA UMA OPCAO NO MENU LISTA " << endl;
        cout << "==============================" << endl;
        cout << "[1] GERAR LISTA" << endl;
        cout << "[2] ORDENACAO BUBBLESORT" << endl;
        cout << "[3] ORDENACAO INSERTIONSORT" << endl;
        cout << "[4] ORDENACAO SELECTIONSORT" << endl;
        cout << "[5] ORDENACAO MERGESORT" << endl;
        cout << "[6] ORDENACAO QUICKSORT" << endl;
        cout << "[7] SAIR DO PROGRAMA" << endl;
        cout << "OPCAO ESCOLHIDA: ";
        cin >> Opc;

        return Opc;
    }
};

// PROGRAMA PRINCIPAL
int main() {
    Ordem obj;
    int opc, n;

    do {
        opc = obj.MenuOrdenar();

        switch (opc) {
        case 1:
            cout << "Tamanho da lista: ";
            cin >> n;
            obj.Entrada(n); // cria lista aleatória
            break;

        case 2:
            obj.Bubble(n); // ordena por bubble sort
            obj.Saida(n);
            break;

        case 3:
            obj.Insertion(n); // insertion
            obj.Saida(n);
            break;

        case 4:
            obj.Selection(n); // selection
            obj.Saida(n);
            break;

        case 5:
            obj.Merge(0, n - 1); // merge sort completo
            obj.Saida(n);
            break;

        case 6:
            obj.Quick(0, n - 1); // quick sort completo
            obj.Saida(n);
            break;

        case 7:
            cout << "Finalizando..." << endl;
            break;

        default:
            cout << "Opcao invalida!" << endl;
        }

        system("pause"); // segura até usuário apertar uma tecla

    } while (opc != 7); // repete até escolher sair

    return 0;
}
