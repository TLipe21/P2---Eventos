#include <iostream>
#include <locale.h>
#include <fstream>
#include <string>

using namespace std;

int contador_de_eventos;

struct data
{
    int dia;
    int mes;
    int ano;
};

struct evento
{
    int id;
    float hora;
    int quantidadeVagas;
    char local;
    char professorResponsavel;
    char descricao;
};



void vizualizarInscritos (char arquivo){
    escreverEventos(contador_de_eventos, arquivo);

};

void escreverEventos (int x, char arquivo){
    int x;
    string linha;
    if(x != 1)
    {
        x--
        escreverEventos(x)
    }
    ifstream eventos_registrados;
    eventos_registrados.open(arquivo, ios::in);
    getline(arquivo, linha);
    cout << "(", x, ")" << linha << endl;
    x++
    eventos_registrados.close
};

int main()
{
    //Verificar se o usuario que entrou e um professor ou aluno
    if ( )
    {
        int escolha = -1;
        while (escolha != 0) {
            cout << "\n--------Gerenciamento de Eventos da Escola--------\n";
            cout << "1 - Criar Novo Evento\n";
            cout << "2 - Editar Evento\n";
            cout << "3 - Listar Eventos Agendados\n";
            cout << "4 - Visualizar Inscritos em Evento\n";
            cout << "5 - Excluir Evento\n";
            cout << "0 - Voltar\n";
            cout << "Escolha uma opcao: ";
            cin >> escolha;
            cin.ignore();

            switch (escolha) {
                case 1:

                case 2:

                case 3:

                case 4:

                case 5:

                default:
                    cout << "Op??o inv?lida. Tente novamente.\n";
    }
    else
    {
        int escolha2 = -1;
        while (escolha2 != 0){
            cout << "\n--------Area de Eventos da Escola--------\n";
            cout << "1- Vizualizar Eventos\n";
            cout << "2- Increver-se em Eventos\n";
            cout << "Escolha uma opcao: ";
            cin >> escolha2;
            cin.ignore

            switch(escolha2) {
                case 1

                case 2
            }


        }
    }
}
