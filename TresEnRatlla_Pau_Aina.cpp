#include <iostream>
#include <cstdlib>
#include <ctime>

// Afegim els fitxers que hem creat (pau i aina) 
#include "pau.h"
#include "aina.h"

using namespace std;



int main()
{
    srand(time(0));
    char tauler[3][3];

    // Alumne 1: Gestiona el menú d'inici
    char jugadorActual = mostrarMenuInici();
    bool partidaAcabada = false;

    // Alumne 2: Inicialitza el tauler buit
    inicialitzarTauler(tauler);

    while (!partidaAcabada)
    {
        // dibuixa l'estat actual del taulell
        dibuixarTauler(tauler);

        // es demana a on vol moure el jugador
        int posicio = demanarMoviment(jugadorActual);

        // executem l'operació de col·locar la fitxa al tauler
        if (!ferMoviment(tauler, posicio, jugadorActual))
        {
            cout << "Casella ocupada o incorrecta! Torna-ho a intentar.\n";
            continue;
        }

        // comprovem  els resultats (Guanyador / Empat)
        if (comprovarGuanyador(tauler, jugadorActual))
        {
            dibuixarTauler(tauler);
            cout << "Felicitats! El jugador " << jugadorActual << " ha guanyat!\n";
            partidaAcabada = true;
        }
        else if (comprovarEmpat(tauler))
        {
            dibuixarTauler(tauler);
            cout << "Empat! El tauler esta ple.\n";
            partidaAcabada = true;
        }
        else
        {
            // canviem de torn si la partida continua
            canviarTorn(jugadorActual);
        }
    }

    return 0;
}
