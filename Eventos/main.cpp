#include <iostream>
#include <locale>
#include <fstream>
#include <string>
#include <vector>
#include <cstdio>

using namespace std;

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

vector <Evento> eventos;

bool SalvarEventosNoArquivo(const vector<Evento>& eventos) {
    ofstream arquivo(ARQUIVO_EVENTOS);

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir arquivo.\n";
        return false;
    }

    for (const Evento& e : eventos) {
        arquivo << e.id << ";"
                << e.nome << ";"
                << e.horario.hora << ":" << e.horario.minuto << ";"
                << e.data.dia << "/" << e.data.mes << "/" << e.data.ano << ";"
                << e.local << ";"
                << e.professorResponsavel << ";"
                << e.vagasDisponiveis << ";"
                << e.descricao << ";"
                << e.finalizado << endl;
    }
    arquivo << proximoID;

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

    cout << "O ID do seu evento e: " << e.id;

    eventos.push_back(e);

    if (SalvarEventosNoArquivo(eventos))
        cout << "Evento cadastrado com sucesso!\n";
    else
        cout << "Erro ao salvar evento.\n";
}

void CarregarEventos()
{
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

void editar_evento (const vector<Evento>& eventos)
{
    cout << "\nDigite o valor de ID do seu evento: ";
    int *p;
    *p = new int;
    cin << *p;

    for (int i = 0; i > eventos.size; i++)
    {
        if (e[i].id == *p)
         Evento *e = evento[i];
         break;
    }

    int *n = new int;
    while (*n != 0)
    {
        cout << "\nEscolha qual campo voce deseja alterar: " << endl;
        cout << "(1)Nome" << endl;
        cout << "(2)Local" << endl;
        cout << "(3)Professor Ministrante" << endl;
        cout << "(4)Data" << endl;
        cout << "(5)Horario" << endl;
        cout << "(6)Numero de Vagas" << endl;
        cout << "(7)Descricao" << endl;
        cout << "(0)Para sair";
        cin >> *n;
        cin.ignore();

        switch (*n) {
        case 1:

            cout << "\nDigite o novo nome do seu evento: ";
            *e.nome = "\0";
            getline(cin, *e.nome);

        case 2:

            cout << "\nDigite o novo local do seu evento: ";
            *e.local = "\0";
            getline(cin, *e.local);

        case 3:

            cout << "\nDigite o novo professor responsavel pelo seu evento: ";
            *e.professorReponsavel = "\0";
            getline(cin, *e.professorReponsavel);

        case 4:

            cout << "\nQual sera a novo data do seu evento: ";

            cout << "\nDia: "
            cin >> e.data.dia;

            cout << "\Mes: "
            cin >> e.data.mes;

            cout << "\Ano: "
            cin >> e.data.ano;
            cin.ignore;

        case 5:

            cout << "\nQual sera o novo horario do seu evento: ";

            cout << "\nHoras: ";
            cin >> e.horario.hora;

            cout << "\nMinutos: ";
            cin >> e.horario.minuto;
            cin.ignore

        case 6:

            cout << "\nQuantas vagas deseja que hajam agora em seu evento: ";
            cin >> e.vagasDisponiveis;


        case 7:

            cout << "\nEscreva aqui a sua nova descricao: ";
            *e.descricao = "\0";
            getline(cin, *e.descricao);


        }

    }
}

void excluir_evento(int id_excluir)
{
    ifstream arq("eventos.txt");
    ofstream temp("temp.txt");

    if(!arq.is_open())
    {
        cout << "Erro ao abrir o arquivo de eventos. " << endl;
        return;
    }

    string linha;
    string cont;
    bool achou = false;

    while(getline(arq,linha))
        {
            
        size_t pos = linha.find(';');
        if (pos == string::npos)
        {
            cont = linha;
            continue;
        }

        int idArq = stoi(linha.substr(0,pos));
        if (idArq!=id_excluir)
            temp << linha << endl; 
        else
            achou = true;
        }
        temp << cont << endl;

    arq.close();
    temp.close();

    remove("eventos.txt");
    rename("temp.txt", "eventos.txt"); 

    if (achou)
    {
    cout << "Evento cancelado com sucesso!\n";
    }
    else
    cout << "Evento nao encontrado!\n";
}

int main()
{
    setlocale(LC_ALL, "portuguese");
    CarregarEventos()0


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
                    break;
                case 2:
                    break;
                case 3:
                    break;
                case 4:
                    break;
                case 5: {
                    int idExc;
                    cout << "Digite o id do evento que você quer excluir: \n";
                    cin >> idExc;
                    excluir_evento(idExc);
                    break;
                }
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
                case 1:
                    
                    break;
                case 2:
                    
                    break;
                default:
                    cout << "Opcao invalida. Tente novamente.\n";
            }


        }
    }
}
