// Neste código apresento as funções Main

#include <string>
#include <iostream>
#include <limits> // necessário para numeric_limits
using namespace std;

// =============================
// ESTRUTURA DO ALUNO
// =============================
// Aqui eu criei uma struct pra representar o aluno
// com as informações básicas do sistema
struct Aluno {
    string nome;
    int matricula;
    float media;
    int faltas;
};

// =============================
// CONSTANTE (TAMANHO MAXIMO)
// =============================
// Aqui eu defini um limite de alunos
const int MAX = 100;

// =============================
// PILHA (STACK)
// =============================
// Aqui eu implementei uma pilha pra controlar os cadastros
// Pensei nela porque precisava desfazer o último cadastro
// Ela funciona em LIFO: o último que entra é o primeiro que sai
int pilha[MAX];
int topo = -1;

// =============================
// PROTÓTIPOS
// =============================
// Aqui eu declaro as funções pra o main reconhecer
void push(int valor);
int pop();
void desfazerCadastro(Aluno alunos[], int &total);

// funções 
void cadastrarAluno(Aluno alunos[], int &total);
void listarAlunos(Aluno alunos[], int total);
void buscarAluno(Aluno alunos[], int total);
void filtrarPorMedia(Aluno alunos[], int total);
void filtrarPorFalta(Aluno alunos[], int total);
void relatorioGeral(Aluno alunos[], int total);

// =============================
// MAIN (MENU COMPLETO)
// =============================
int main() {

    // Aqui eu criei o vetor de alunos
    // Ele vai armazenar todos os alunos cadastrados
    Aluno alunos[MAX];

    // Aqui eu controlo quantos alunos existem
    // Usado para saber onde cadastrar e para percorrer o vetor
    int total = 0;

    // Variável para armazenar a escolha do usuário
    int opcao;

    // Uso do do-while para que o menu seja exibido repetidamente
    // até o usuário decidir sair digitando 0
    do {

        // Mostro o menu para o usuário
        cout << "\n===== MENU =====\n";
        cout << "1 - Cadastrar aluno\n";
        cout << "2 - Lista de alunos\n";
        cout << "3 - Buscar aluno\n";
        cout << "4 - Filtrar por media\n";
        cout << "5 - Filtrar por falta\n";
        cout << "6 - Relatorio geral\n";
        cout << "8 - Desfazer ultimo cadastro\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";

        // Leio a opção do usuário
        cin >> opcao;
        // Limpo o buffer do cin para evitar problemas com getline em outras funções
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // =============================
        // SWITCH-CASE DO MENU
        // =============================
        // Uso switch-case para organizar cada opção do menu
        // Cada case chama a função correspondente de forma clara
        // e o default trata entradas inválidas
        switch (opcao) {

            case 1:
                // Chama a função que cadastra um novo aluno
                cadastrarAluno(alunos, total);
                break;

            case 2:
                // Chama a função que lista todos os alunos
                listarAlunos(alunos, total);
                break;

            case 3:
                // Chama a função que busca um aluno específico
                buscarAluno(alunos, total);
                break;

            case 4:
                // Chama a função que filtra alunos por média
                filtrarPorMedia(alunos, total);
                break;

            case 5:
                // Chama a função que filtra alunos por quantidade de faltas
                filtrarPorFalta(alunos, total);
                break;

            case 6:
                // Chama a função que gera o relatório geral dos alunos
                relatorioGeral(alunos, total);
                break;

            case 8:
                // Chama a função que desfaz o último cadastro feito
                desfazerCadastro(alunos, total);
                break;

            case 0:
                // Mensagem de saída do sistema
                cout << "Saindo do sistema...\n";
                break;

            default:
                // Caso o usuário digite um número inválido
                cout << "Opcao invalida!\n";
        }

    } while (opcao != 0); // Continua mostrando o menu enquanto não escolher sair

    return 0;
}