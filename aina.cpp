#include "aina.h"
#include <iostream>

using namespace std;

void inicialitzarTauler(char tauler[3][3]) //emplena el taulell per primera vegada amb els números de l'1 al 9 per tal de poder saber quin seleccionar per marcar
{
    char cont = '1'; //començar amb caracter 1
    for (int fila = 0; fila < 3; ++fila)
    {
        for (int columna = 0; columna < 3; ++columna)   // bucle doble per recórrer totes les files i columnes
        {
            tauler[fila][columna] = cont++;    // guarda el número actual a la casella i després suma 1 (passa a '2', '3'...)
        }
    }
}

void dibuixarTauler(char tauler[3][3]) //mostra visualment el tauler amb les - i | per poder fer les divisions de les cel·les
{
    cout << "\n-------------\n";
    for (int fila = 0; fila < 3; ++fila)
    {
        cout << "| " << tauler[fila][0] << " | " << tauler[fila][1] << " | " << tauler[fila][2] << " |\n";
        cout << "-------------\n";
    }
}

bool ferMoviment(char tauler[3][3], int posicio, char jugador) // col·loca la fitxa del jugador a la posició triada (de les casselles de l'1 al 9)
{
    if (posicio < 1 || posicio > 9) return false; // si el número triat és menor que 1 o major que 9, el moviment no és vàlid ja que no hi hauria cel·la per col·locar

    int fila = (posicio - 1) / 3;   // converteix el número de posició (1-9) en la fila correcta de la matriu  (0, 1 o 2)
    int col = (posicio - 1) % 3;  // converteix el número de posició (1-9) en la columna correcta de la matriu (0, 1 o 2)

    if (tauler[fila][col] != 'X' && tauler[fila][col] != 'O')     // en el cas de que la casella triada NO tingui una 'X' ni tampoc té una 'O' voldra dir que està lliure i li podrem col·locar peça
    {
        tauler[fila][col] = jugador; // co·loca la fitxa del jugador ('X' o 'O')
        return true; //avisa que s'ha fet correctament el canvi / moviment
    }
    return false; // en el cas de que la casella ja esta ocupada, retorna fals ja que no s he li pot ficar una peça
}
