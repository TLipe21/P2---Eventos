#include <iostream>
#include <locale.h>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int contador_de_eventos;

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
    Horario horario;
    Data data;
    string local;
    string professorResponsavel;
    int vagasDisponiveis;
    string descricao;
};

const string ARQUIVO_EVENTOS = "eventos.txt"; // função de arquivo

bool SalvarEventosNoArquivo(const vector<Evento>& eventos, int proximoId, const string& nomeArquivo) {
    ofstream arquivo(nomeArquivo);

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir arquivo." << endl;
        return false;
    }

    arquivo << proximoId << endl; // Salvar o próximo ID disponível


    for (const Evento& e : eventos) {
        arquivo << e.id << endl;
        arquivo << e.horario.hora << " " << e.horario.minuto << endl;
        arquivo << e.data.dia << " " << e.data.mes << " " << e.data.ano << endl;
        arquivo << e.local << endl;
        arquivo << e.professorResponsavel << endl;
        arquivo << e.vagasDisponiveis << endl;
        arquivo << e.descricao << endl;
        arquivo << "---FIM_EVENTO---" << endl; // Salvar cada evento
    }

    arquivo.close();
    return true;
}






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
