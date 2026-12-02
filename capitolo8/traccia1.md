# 8.38 – Spam Scanner

## Descrizione dell'esercizio

Gli spam (o e-mail indesiderate) costano alle organizzazioni statunitensi miliardi di dollari ogni anno in:

- Software per la prevenzione dello spam.
- Dispositivi hardware.
- Risorse di rete.
- Larghezza di banda.
- Produttività perduta.

## Obiettivo

Realizzare un programma in linguaggio C che analizzi un messaggio di posta elettronica e determini quanto sia probabile che si tratti di spam.

## Specifiche richieste

1. Cercare online alcuni dei più comuni messaggi indesiderati inviati tramite e-mail.
2. Controllare la propria cartella di posta indesiderata.
3. Creare una lista di **30 parole e frasi** comunemente presenti nei messaggi spam.
4. Chiedere all'utente di inserire un messaggio di posta elettronica.
5. Leggere il messaggio e memorizzarlo in un array di caratteri di grandi dimensioni.
6. Assicurarsi che il programma non tenti di inserire caratteri oltre la fine dell'array.
7. Analizzare il messaggio verificando la presenza di ciascuna delle 30 parole o frasi.
8. Per ogni occorrenza di una parola o frase sospetta, aggiungere un punto al punteggio di spam.
9. Valutare la probabilità che il messaggio sia indesiderato sulla base del punteggio ottenuto.

## Logica del programma

Il programma dovrà:

- Memorizzare il messaggio inserito dall'utente.
- Confrontare il contenuto del messaggio con le 30 parole o frasi sospette.
- Calcolare il punteggio di spam.
- Restituire una valutazione finale del messaggio.

## Risultato atteso

Al termine dell'analisi, il programma dovrà mostrare:

- Il punteggio di spam ottenuto.
- Una valutazione della probabilità che il messaggio sia spam.

## Nota

Ogni occorrenza di una parola o frase presente nella lista aggiunge un punto al punteggio di spam.

Il sistema rappresenta un semplice filtro antispam basato sulla ricerca di parole chiave e non un sistema di rilevamento automatico avanzato.