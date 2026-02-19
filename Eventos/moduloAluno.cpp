#include <iostream>
#include <locale>
#include <fstream>
#include <string>
#include <vector>
#include <cstdio>
#include "eventos.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "portuguese");

    CarregarEventos();

    int opcao = -1;

    while(opcao != 0)
    {
        cout << "(1)Vizualizar Eventos" << endl;
        cout << "(2)Inscrever-se";
    }


}
