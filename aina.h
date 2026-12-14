#pragma once

//declara la funció per preperar el tauler de joc format 3x3.
void inicialitzarTauler(char tauler[3][3]);

//declara la funció per mostrar el tauler per pantalla.
void dibuixarTauler(char tauler[3][3]); 

// declara la funció per col·locar la fitxa ('X' o 'O') a la posició indicada. Retorna true si el moviment és vàlid.
bool ferMoviment(char tauler[3][3], int posicio, char jugador);

