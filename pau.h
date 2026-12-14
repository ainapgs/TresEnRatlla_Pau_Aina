#pragma once

char mostrarMenuInici(); //inicialitza i mostra el menu inicial
int demanarMoviment(char jugador); //demana el jugador, on vol que es col·loqui la seva peça
bool comprovarGuanyador(char tauler[3][3], char jugador); // comprova files i columnes  incloint diagonal per saber si algun jugador ha guanyat
bool comprovarEmpat(char tauler[3][3]); //comprova si hi ha hagut empat
void canviarTorn(char& jugador); //canvia de torn de jugador despres de fer una tirada
