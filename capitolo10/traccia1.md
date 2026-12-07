# Esercizio 10.19 – Computerizzazione delle cartelle cliniche

## Obiettivo

Creare una struttura (`struct`) chiamata `HealthProfile` che rappresenta il profilo sanitario di una singola persona.

## 1. Attributi della struttura

La struttura deve contenere i seguenti attributi:

- Nome
- Cognome
- Sesso
- Giorno di nascita
- Mese di nascita
- Anno di nascita
- Altezza
- Peso

## 2. Funzioni da implementare

Il programma deve includere le seguenti funzioni:

1. Una funzione che riceve i dati della persona e li salva nei membri della struttura `HealthProfile`.
2. Una funzione che calcola e restituisce l'età della persona in anni.
3. Una funzione che calcola e restituisce la frequenza cardiaca massima.
4. Una funzione che calcola e restituisce l'intervallo della frequenza cardiaca normale.
5. Una funzione che calcola e restituisce l'indice di massa corporea (BMI).

## 3. Funzionamento del programma

Il programma deve:

1. Chiedere all'utente tutte le informazioni della persona.
2. Creare una variabile di tipo `HealthProfile` per memorizzare i dati.
3. Stampare tutte le informazioni inserite:
   - Nome e cognome.
   - Sesso.
   - Data di nascita.
   - Altezza.
   - Peso.
4. Calcolare e stampare l'età della persona.
5. Calcolare e stampare il BMI.
6. Calcolare e stampare la frequenza cardiaca massima.
7. Calcolare e stampare l'intervallo della frequenza cardiaca normale.
8. Stampare la tabella dei valori del BMI, come richiesto nell'esercizio 2.32.

## 4. Attenzione

L'esercizio richiede di gestire il profilo sanitario di una sola persona.

Non è necessario creare un array di persone: basta una singola variabile di tipo `HealthProfile`.