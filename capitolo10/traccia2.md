# Esercizio in C --- Gestione di una biblioteca

**Livello:** intermedio / avanzato\
**Linguaggio:** C\
**Argomenti:** `struct`, array statici, puntatori, funzioni, ricerca e
ordinamento

## Obiettivo

Realizzare un programma in linguaggio C per gestire una piccola
biblioteca. Il programma deve consentire di inserire, visualizzare,
cercare, prestare e restituire libri, oltre a calcolare il valore
complessivo della biblioteca e ordinare i libri per prezzo.

L'esercizio deve essere svolto utilizzando le `struct` e le funzioni,
senza ricorrere alla memoria dinamica o alla gestione dei file.

------------------------------------------------------------------------

## 1. Definizione delle strutture

Definisci una struttura `Libro` con i seguenti campi:

  Campo           Tipo         Descrizione
  --------------- ------------ ----------------------------------------
  `titolo`        `char[50]`   Titolo del libro
  `autore`        `char[50]`   Nome dell'autore
  `codice`        `int`        Codice identificativo univoco
  `prezzo`        `float`      Prezzo del libro
  `disponibile`   `int`        `1` se disponibile, `0` se in prestito

Definisci inoltre una struttura `Biblioteca` contenente:

-   Un array statico di massimo **20 libri**.
-   Un intero che indica quanti libri sono attualmente registrati.

------------------------------------------------------------------------

## 2. Funzioni da implementare

### 2.1 Inserimento di un libro

``` c
void inserisciLibro(Biblioteca *b);
```

La funzione deve:

-   Verificare che ci sia ancora spazio nell'array.
-   Acquisire i dati del nuovo libro.
-   Verificare che non esista già un libro con lo stesso codice.
-   Inserire il libro nell'array.
-   Aggiornare il numero di libri registrati.

### 2.2 Visualizzazione dei libri

``` c
void visualizzaLibri(Biblioteca *b);
```

La funzione deve visualizzare tutti i libri presenti, mostrando titolo,
autore, codice, prezzo e disponibilità.

Se la biblioteca è vuota, deve comunicarlo all'utente.

### 2.3 Ricerca di un libro

``` c
Libro* cercaLibro(Biblioteca *b, int codice);
```

La funzione deve cercare un libro tramite il suo codice identificativo.

-   Se il libro viene trovato, deve restituire il suo indirizzo.
-   Se il libro non esiste, deve restituire `NULL`.

### 2.4 Prestito di un libro

``` c
int prestaLibro(Libro *l);
```

La funzione deve:

-   Controllare che il puntatore non sia `NULL`.
-   Verificare che il libro sia disponibile.
-   Se è disponibile, impostare `disponibile` a `0` e restituire `1`.
-   Se non è disponibile, restituire `0`.

### 2.5 Restituzione di un libro

``` c
void restituisciLibro(Libro *l);
```

La funzione deve controllare che il puntatore non sia `NULL` e rendere
nuovamente disponibile il libro impostando `disponibile` a `1`.

### 2.6 Calcolo del valore della biblioteca

``` c
float calcolaValoreBiblioteca(Biblioteca *b);
```

La funzione deve calcolare e restituire la somma dei prezzi di tutti i
libri registrati, indipendentemente dal fatto che siano disponibili o in
prestito.

### 2.7 Ordinamento dei libri

``` c
void ordinaLibri(Biblioteca *b);
```

La funzione deve ordinare i libri in ordine crescente di prezzo, dal
meno costoso al più costoso.

------------------------------------------------------------------------

## 3. Menu principale

Il programma deve mostrare un menu simile al seguente:

``` text
========= BIBLIOTECA =========

1. Inserisci libro
2. Visualizza tutti i libri
3. Cerca libro
4. Presta libro
5. Restituisci libro
6. Calcola valore biblioteca
7. Ordina libri per prezzo
0. Esci

Scelta:
```

Il menu deve essere ripetuto finché l'utente non sceglie `0`.

Per le operazioni di prestito e restituzione, il programma deve chiedere
il codice del libro, cercarlo e passare alla funzione il puntatore
restituito da `cercaLibro`.

------------------------------------------------------------------------

## 4. Vincoli obbligatori

### Argomenti da utilizzare

-   `struct`
-   Array statici
-   Puntatori
-   Funzioni
-   Passaggio di parametri per valore e per indirizzo
-   Funzioni con valore di ritorno
-   Puntatori come parametri
-   Operatore `->`
-   `NULL`
-   Cicli e condizioni

### Argomenti vietati

-   Allocazione dinamica: `malloc`, `calloc`, `realloc`, `free`
-   Gestione dei file: `fopen`, `fscanf`, `fprintf`, `fclose` e funzioni
    simili
-   Variabili globali
-   Librerie esterne

È consentito utilizzare le normali librerie standard del C, come
`stdio.h` e `string.h`.

------------------------------------------------------------------------

## 5. Sfide aggiuntive (facoltative)

Dopo aver completato le funzionalità obbligatorie, prova a implementare
anche queste:

1.  **Libro più costoso:** scrivi una funzione che restituisca un
    puntatore al libro con il prezzo più alto.
2.  **Conteggio disponibilità:** scrivi una funzione che restituisca il
    numero di libri attualmente disponibili.
3.  **Eliminazione:** scrivi una funzione che elimini un libro tramite
    codice, spostando correttamente gli elementi successivi nell'array e
    aggiornando il numero di libri.
4.  **Aumento dei prezzi:** scrivi una funzione che aumenti il prezzo di
    tutti i libri di una percentuale indicata dall'utente.

------------------------------------------------------------------------

## 6. Criteri di completamento

L'esercizio è completato quando:

-   [ ] Le due `struct` sono definite correttamente.
-   [ ] È possibile inserire fino a 20 libri.
-   [ ] Non è possibile inserire due libri con lo stesso codice.
-   [ ] La visualizzazione mostra correttamente tutti i dati.
-   [ ] La ricerca restituisce un puntatore valido oppure `NULL`.
-   [ ] Prestito e restituzione aggiornano correttamente la
    disponibilità.
-   [ ] Il valore totale della biblioteca viene calcolato correttamente.
-   [ ] L'ordinamento crescente per prezzo funziona.
-   [ ] Il menu continua a funzionare fino alla scelta di uscita.
-   [ ] Il programma non utilizza memoria dinamica né file.

## Suggerimento

Sviluppa il programma una funzione alla volta. Inizia definendo le
strutture e inizializzando il numero di libri a zero. Successivamente
implementa inserimento e visualizzazione; passa poi alla ricerca, che
sarà utile per realizzare prestito e restituzione.

**Non cercare subito una soluzione completa:** prova a progettare e
scrivere autonomamente ogni funzione, compilando e testando il programma
a piccoli passi.
