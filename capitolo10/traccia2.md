# 10.18 -- Algoritmo di mescolamento Fisher--Yates

## Obiettivo

Effettuare una ricerca sull'algoritmo di mescolamento **Fisher--Yates**
e utilizzarlo per reimplementare in linguaggio C il metodo `shuffle`.

## 1. Descrizione dell'algoritmo

L'algoritmo Fisher--Yates permette di mescolare casualmente gli elementi
di un array, facendo in modo che tutte le possibili permutazioni abbiano
la stessa probabilità di verificarsi, se le scelte casuali sono
uniformi.

Il funzionamento è il seguente:

1.  Si parte dall'ultimo elemento dell'array.
2.  Si genera un indice casuale tra `0` e l'indice corrente, estremi
    inclusi.
3.  Si scambiano gli elementi nelle due posizioni.
4.  Si decrementa l'indice corrente.
5.  Si ripete il procedimento fino al secondo elemento.

## Fonti

-   [NIST -- Fisher-Yates
    Shuffle](https://xlinux.nist.gov/dads/HTML/fisherYatesShuffle.html)
-   [Wolfram MathWorld -- Fisher-Yates
    Shuffle](https://mathworld.wolfram.com/Fisher-YatesShuffle.html)
