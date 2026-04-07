// Neste código apresento a função de desfazer cadastro

#include <iostream>
#include <string>
using namespace std;

// =============================
// ESTRUTURA DO ALUNO
// =============================
struct Aluno {
    string nome;
    int matricula;
    float media;
    int faltas;
};

// =============================
// PILHA (STACK)
// =============================
// Aqui eu acesso a pilha criada no outro arquivo
extern int pilha[];
extern int topo;

// =============================
// FUNÇÃO PUSH
// =============================
// Aqui eu usei o push pra adicionar um valor no topo da pilha
// No caso, eu guardo o índice do aluno cadastrado
// Isso me ajuda depois a desfazer
void push(int valor) {
    topo++;
    pilha[topo] = valor;
}

// =============================
// FUNÇÃO POP
// =============================
// Aqui eu implementei o pop pra remover o último elemento
// Ou seja, ele pega o topo e tira da pilha
// É assim que eu sei qual aluno remover
int pop() {
    int valor = pilha[topo];
    topo--;
    return valor;
}

// =============================
// DESFAZER CADASTRO
// =============================
// Aqui eu implementei a lógica de desfazer
// basicamente removo o último aluno cadastrado
void desfazerCadastro(Aluno alunos[], int &total) {

    cout << "\n=== DESFAZER ===\n";

    if (topo == -1) {
        cout << "Nada para desfazer!\n";
        return;
    }

    int indice = pop();

    cout << "Removendo: " << alunos[indice].nome << endl;

    total--;

    cout << "Desfeito com sucesso!\n";
}