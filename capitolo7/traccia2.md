# Calcolo della circonferenza del cerchio, dell'area del cerchio o del volume della sfera

**Argomento:** Puntatori a funzioni in C++  
**Difficoltà:** Livello esame

## Consegna

Realizzare un programma in C++ guidato da un menu testuale che permetta all'utente di scegliere uno dei tre calcoli geometrici seguenti:

1. Circonferenza di un cerchio.
2. Area di un cerchio.
3. Volume di una sfera.

Il programma deve leggere il valore del raggio fornito dall'utente, eseguire il calcolo richiesto e stampare il risultato.

## 1. Formule da utilizzare

Utilizzare le seguenti formule:

| Calcolo | Formula |
|---|---|
| Circonferenza del cerchio | `C = 2 * pi * r` |
| Area del cerchio | `A = pi * r * r` |
| Volume della sfera | `V = (4.0 / 3.0) * pi * r * r * r` |

Utilizzare `pi = 3.14159`.

## 2. Funzioni di calcolo

Creare tre funzioni, una per ciascun tipo di calcolo:

- La funzione per la circonferenza.
- La funzione per l'area.
- La funzione per il volume.

Ciascuna funzione deve avere le seguenti caratteristiche:

- Restituire `void`.
- Ricevere un unico parametro di tipo `double`, rappresentante il raggio.
- Stampare un messaggio che indica:
  - quale calcolo è stato eseguito;
  - il valore del raggio;
  - il risultato del calcolo.

## 3. Array di puntatori a funzioni

Creare un array di puntatori a funzioni in cui ogni puntatore rappresenta una delle tre funzioni descritte.

Ogni elemento dell'array deve puntare a una funzione con questa firma:

```cpp
void funzione(double raggio);
```

La scelta dell'utente deve determinare quale elemento dell'array richiamare.

## 4. Menu principale

Nel `main()` creare un menu che permetta all'utente di scegliere:

1. Calcolo della circonferenza del cerchio.
2. Calcolo dell'area del cerchio.
3. Calcolo del volume della sfera.
4. Uscita dal programma.

Il programma deve quindi:

1. Controllare che la scelta sia valida.
2. Leggere il raggio se è stato selezionato un calcolo.
3. Verificare che il raggio sia maggiore o uguale a zero.
4. Richiamare la funzione selezionata tramite l'array di puntatori a funzioni.
5. Mostrare di nuovo il menu fino alla scelta dell'uscita.

## 5. Vincoli

- Utilizzare il linguaggio C++.
- Dichiarare tre funzioni che restituiscano `void` e ricevano un parametro `double`.
- Utilizzare un array di puntatori a funzioni.
- Richiamare la funzione selezionata esclusivamente attraverso l'array.
- Non utilizzare variabili globali.
- Controllare input non validi.
- Stampare i risultati con un numero adeguato di cifre decimali.

## Esempio di interazione

```text
MENU CALCOLI GEOMETRICI
1. Circonferenza del cerchio
2. Area del cerchio
3. Volume della sfera
4. Esci

Scelta: 2
Inserisci il raggio: 3
Calcolo: area del cerchio
Raggio: 3
Risultato: 28.27431
```
