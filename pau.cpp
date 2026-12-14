#include "pau.h"
#include <iostream>
#include <cstdlib>

using namespace std;

char mostrarMenuInici() //es crea el menu inicial
{
    int opcio;
    cout << "=====================================================\n";
    cout << "   BENVINGUTS AL TRES EN RATLLA D'EN PAU I L'AINA\n";
    cout << "=====================================================\n";
    cout << "Qui vols que comenci la partida?\n";
    cout << "1. Inicia la X\n";
    cout << "2. Inicia la O\n";
    cout << "3. Es decideix aleatoriament\n";
    cout << "Tria una opcio (1-3): ";
    cin >> opcio;

    while (opcio < 1 || opcio > 3) { // || = OR = es compleix si com a mínim una de les condicions 
        cout << "Opcio incorrecta. Tria 1, 2 o 3: ";
        cin >> opcio;
    }

    if (opcio == 1) {
        cout << "\nHas triat que comenci la X.\n";
        return 'X';
    }
    else if (opcio == 2) {
        cout << "\nHas triat que comenci la O.\n";
        return 'O';
    }
    else {
        char aleatori = (rand() % 2 == 0) ? 'X' : 'O'; //es realitza el sorteig aleatori
        cout << "\nSorteig realitzat! Comenca: " << aleatori << "\n";
        return aleatori;
    }
}

int demanarMoviment(char jugador) //es realitzar la primera tirada i comença el que toca
{
    int posicio;
    cout << "Jugador " << jugador << ", tria una casella del 1 al 9 amb: (1-9): ";
    cin >> posicio;
    return posicio;
}

bool comprovarGuanyador(char tauler[3][3], char jugador) 
{
    for (int fila = 0; fila < 3; ++fila) //es forma el taulell 3x3
    {
        if (tauler[fila][0] == jugador && tauler[fila][1] == jugador && tauler[fila][2] == jugador) return true;
        if (tauler[0][fila] == jugador && tauler[1][fila] == jugador && tauler[2][fila] == jugador) return true;
    }
    if (tauler[0][0] == jugador && tauler[1][1] == jugador && tauler[2][2] == jugador) return true; // 00 = cantonada superior esquerra, 11 = centre , 22 = cantonada inferior dreta
    if (tauler[0][2] == jugador && tauler[1][1] == jugador && tauler[2][0] == jugador) return true; // 02 = cantonada superior dreta, 11 = centre, 20 = cantonada inferior esquerra

    return false;
}

bool comprovarEmpat(char tauler[3][3]) //comprova si el jugador ha guanyat una partida de tres en ratlla al tauler de 3x3 i retorna true si és així o false si encara no ha guanyat.
{
    for (int fila = 0; fila < 3; ++fila)
    {
        for (int columna = 0; columna < 3; ++columna)
        {
            if (tauler[fila][columna] != 'X' && tauler[fila][columna] != 'O')
            {
                return false;
            }
        }
    }
    return true;
}

void canviarTorn(char& jugador) //un cop la ronda tirada es canvia de torn 
{
    if (jugador == 'X') jugador = 'O';
    else jugador = 'X';
}
