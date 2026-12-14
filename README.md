# Tres en Ratlla (Pau i Aina) 🎮

Una versió **sencilla, clàssica i interactiva** del popular joc del Tres en Ratlla desenvolupada per a la terminal / línia de comandes.

## 🚀 Característiques

* **Joc local:** Partides ràpides per a dos jugadors (X i O) al mateix ordinador.
* **Control de torns:** Sistema automàtic que detecta a qui li toca jugar.
* **Validació de moviments:** Evita que es pugui jugar en una casella ja ocupada.
* **Detecció de guanyador:** Identifica instantàniament combinacions guanyadores (horitzontals, verticals i diagonals) o situacions d'empat.

## 🛠️ Tecnologies utilitzades

* **Llenguatge:** C++
* **Interfície:** Text / Terminal.

## 💻 Com executar el projecte

Segueix aquests passos per poder jugar a la teva màquina:

1. **Clona el repositori:**
   ```bash
   git clone https://github.com
   ```

2. **Accedeix a la carpeta del projecte:**
   ```bash
   cd nom-del-repositori
   ```

3. **Executa el joc:**
   ```bash
   [Introdueix aquí el comandament per executar-lo, ex: python main.py o node index.js]
   ```

## 🕹️ Com es juga

1. El tauler consta de 9 caselles numerades de l'1 al 9.
2. Cada jugador, en el seu torn, tria el número de la casella on vol col·locar la seva marca (`X` o `O`).
3. El primer jugador que aconsegueixi alinear tres de les seves marques de manera horitzontal, vertical o diagonal guanya la partida.
4. Si s'omplen totes les caselles sense cap guanyador, la partida es considera un empat.
