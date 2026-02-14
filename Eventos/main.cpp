#include <iostream>
#include <locale.h>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

vector <Evento> eventos;
const string ARQUIVO_EVENTOS = "eventos.txt"; // função de arquivo
int proximoID = 1;

struct Horario
{
    int hora;
    int minuto;
};

struct Data
{
    int dia;
    int mes;
    int ano;
};

struct Evento
{
    int id;
    char nome[200];
    Horario horario;
    Data data;
    char local[200];
    char professorResponsavel[200];
    int vagasDisponiveis;
    char descricao[500];
    bool finalizado;
};

bool SalvarEventosNoArquivo(const vector<Evento>& eventos) {
    ofstream arquivo(ARQUIVO_EVENTOS);

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir arquivo.\n";
        return false;
    }

    for (const Evento& e : eventos) {
        arquivo << e.nome << ";"
                << e.horario.hora << ":" << e.horario.minuto << ";"
                << e.data.dia << "/" << e.data.mes << "/" << e.data.ano << ";"
                << e.local << ";"
                << e.professorResponsavel << ";"
                << e.vagasDisponiveis << ";"
                << e.descricao << ";"
                << e.finalizado << endl;
    }
    arquivo << proximodID;

    arquivo.close();
    return true;
}


void adicionar_evento() {
    Evento e;

    e.id = proximoID;
    proximoID++;
    e.finalizado = false;

    cout << "Nome do evento: ";
    cin.getline(e.nome, 200);

    cout << "Local: ";
    cin.getline(e.local, 200);

    cout << "Hora: ";
    cin >> e.horario.hora;
    cout << "Minuto: ";
    cin >> e.horario.minuto;
    cin.ignore();

    cout << "Vagas: ";
    cin >> e.vagasDisponiveis;
    cin.ignore();

    cout << "Professor: ";
    cin.getline(e.professorResponsavel, 200);

    cout << "Dia: ";
    cin >> e.data.dia;
    cout << "Mes: ";
    cin >> e.data.mes;
    cout << "Ano: ";
    cin >> e.data.ano;
    cin.ignore();

    cout << "Descricao: ";
    cin.getline(e.descricao, 500);

    eventos.push_back(e);

    if (SalvarEventosNoArquivo(eventos))
        cout << "Evento cadastrado com sucesso!\n";
    else
        cout << "Erro ao salvar evento.\n";
}

void CarregarEventos() {
    ifstream arquivo(ARQUIVO_EVENTOS);
    if (!arquivo.is_open())
        return;

    if (arquivo.tellg() == 0) {
        proximoID = 1;
        return;
    }

    arquivo.ignore();

    Evento e;

    while (arquivo >> e.id) {
        arquivo.ignore();

        arquivo.getline(e.nome, 200, ';');

        arquivo >> e.horario.hora >> ":" >> e.horario.minuto;
        arquivo.ignore();

        arquivo >> e.data.dia >> "/" >> e.data.mes >> "/" >> e.data.ano;
        arquivo.ignore();

        arquivo.getline(e.local, 200, ';');
        arquivo.getline(e.professorResponsavel, 200, ';');

        arquivo >> e.vagasDisponiveis;
        arquivo.ignore();

        arquivo.getline(e.descricao, 500, ';');

        arquivo >> e.finalizado;
        arquivo.ignore();

        eventos.push_back(e);
    }


    arquivo.close();
}



int main()
{

    ifstream arquivo(ARQUIVO_EVENTOS);
    if (!arquivo.is_open())
        cout << "Ocorrreu um erro no programa!";
        exit(1);

    if (arquivo.tellg() == 0) {
        proximoID = 1;
    }
    else
    }
        arquivo.ignore();

        Evento e;

        while (arquivo >> e.id)
        {
            arquivo.ignore();

            arquivo.getline(e.nome, 200, ';');

            arquivo >> e.horario.hora >> ":" >> e.horario.minuto;
            arquivo.ignore();

            arquivo >> e.data.dia >> "/" >> e.data.mes >> "/" >> e.data.ano;
            arquivo.ignore();

            arquivo.getline(e.local, 200, ';');
            arquivo.getline(e.professorResponsavel, 200, ';');

            arquivo >> e.vagasDisponiveis;
            arquivo.ignore();

            arquivo.getline(e.descricao, 500, ';');

            arquivo >> e.finalizado;
            arquivo.ignore();

            eventos.push_back(e);
        }
    arquivo.close();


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
                    cout << "Opcao invalida. Tente novamente.\n";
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

                default:
                    cout << "Opcao invalida. Tente novamente.\n";
            }


        }
    }
}
