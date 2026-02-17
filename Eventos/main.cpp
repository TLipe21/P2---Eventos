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
    char nome[100];
    Horario horario;
    Data data;
    char local[100];
    char professorResponsavel[100];
    int vagasDisponiveis;
    char descricao[200];
    bool finalizado;
};

vector <Evento> eventos;

bool SalvarEventosNoArquivo(const vector<Evento>& eventos)
{
    ofstream arquivo(ARQUIVO_EVENTOS, ios::binary);

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir arquivo.\n";
        return false;
    }

    for (const Evento& e : eventos)
    {
        arquivo.write(reinterpret_cast<const char*>(&e),sizeof(Evento));
    }

    arquivo.write(
        reinterpret_cast<const char*>(&proximoID),
        sizeof(proximoID)
    );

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

        arquivo >> e.horario.hora >> e.horario.minuto;
        arquivo.ignore();

        arquivo >> e.data.dia >> e.data.mes >> e.data.ano;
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

void editar_evento (vector<Evento>& eventos)
{
    cout << "\nDigite o valor de ID do seu evento: ";
    int *id = new int;
    cin >> *id;
    cin.ignore();

    Evento *e = nullptr;

    for (auto& ev : eventos)
    {
        if (ev.id == id)
        {
            e = &ev;
            break;
        }

    if (e == nullptr)
    {
        cout << "Evento nao encontrado.\n";
        return;
    }

    int *opcao = new int -1;
    while (*opcao != 0)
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
        cin >> *opcao;
        cin.ignore();

        switch (*opcao) {
        case 1:

            cout << "\nDigite o novo nome do seu evento: ";
            cin.getline(e->m.nome,sizeof(m.nome));

        case 2:

            cout << "\nDigite o novo local do seu evento: ";
            cin.getlinee(e->m.local, sizeof(m.local));

        case 3:

            cout << "\nDigite o novo professor responsavel pelo seu evento: ";
            cin.getline(e->m.professorResponsavel, sizeof(m.professorReponsavel));

        case 4:

            cout << "\nQual sera a novo data do seu evento: ";

            cout << "\nDia: ";
            cin >> e->m.data.dia;

            cout << "\Mes: ";
            cin >> e->m.data.mes;

            cout << "\Ano: ";
            cin >> e->m.data.ano;
            cin.ignore;

        case 5:

            cout << "\nQual sera o novo horario do seu evento: ";

            cout << "\nHoras: ";
            cin >> e->m.horario.hora;

            cout << "\nMinutos: ";
            cin >> e->m.horario.minuto;
            cin.ignore;

        case 6:

            cout << "\nQuantas vagas deseja que hajam agora em seu evento: ";
            cin >> e->m.vagasDisponiveis;


        case 7:

            cout << "\nEscreva aqui a sua nova descricao: ";
            cin.getline(e->descricao, sizeof(descricao))

        case 0:
            cout << "Edicao Finalizada!"
            break;

        default:
            cout << "Opcao Invalida";

            }

    }
    delete id;
    delete e;
    delete opcao;

    if (SalvarEventosNoArquivo(eventos))
        cout << "\nAlteracoes salvas com sucesso!";
    else
        cout << "\nErro ao salvar alteracoes.";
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
            {
            achou = true;
            for(auto &e : eventos)
                {
                if(e.id == id_excluir)
                    {
                    e.finalizado = true;
                    break;
                    }
                }
            }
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

void listar_eventos(const vector<Evento>& eventos)
{
    for (const Evento& e : eventos)
    {
        if(!e.finalizado)
        {
            cout << "============================================================" << endl;
            cout << "Nome: " << e.nome << endl;
            cout << "ID: " << e.id << endl;
            cout << "Vagas Restantes: " << e.vagasDisponiveis << endl;
            cout << "Professor Responsavel: " << e.professorResponsavel << endl;
            cout << "Data: " << e.data.dia << "/" << e.data.mes << "/" << e.data.ano << endl;
            cout << "Horario: " << e.horario.hora << ":" << e.horario.minuto << endl;
            cout << "Descricao: " << e.descricao << endl;
            cout << endl;
        }
    }
}

void listar_eventos(const vector<Evento>& eventos, )
{
    for (const Evento& e : eventos)
    {
        if(e.finalizado == false)
        {
            cout << "============================================================" << endl;
            cout << "Nome: " << e.nome << endl;
            cout << "ID: " << e.id << endl;
            cout << "Vagas Restantes: " << e.vagasDisponiveis << endl;
            cout << "Professor Responsavel: " << e.professorResponsavel << endl;
            cout << "Data: " << e.data.dia << "/" << e.data.mes << "/" << e.data.ano << endl;
            cout << "Horario: " << e.horario.hora << "/" << e.horario.minuto << endl;
            cout << "Descricao: " << e.descricao << endl;
        }
    }
    cout << "Digite o valor de ID do evento que deseja se inscrever: ";
    cin >>
}

int main()
{
    setlocale(LC_ALL, "portuguese");

    CarregarEventos();


    //Verificar se o usuario que entrou e um professor ou aluno
    if ( )
    {
        int escolha = -1;
        while (escolha != 0)
        {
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

            switch (escolha)
            {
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
        }
    }
    else
    {
        int escolha2 = -1;
        while (escolha2 != 0)
            {
            cout << "\n--------Area de Eventos da Escola--------\n";
            cout << "1- Vizualizar Eventos\n";
            cout << "2- Increver-se em Eventos\n";
            cout << "Escolha uma opcao: ";
            cin >> escolha2;
            cin.ignore;

            switch(escolha2)
                {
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
