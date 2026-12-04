## 8.33 (Protezione di assegni)

I computer sono usati frequentemente in sistemi per la scrittura di assegni, come in applicazioni di libri paga e di conti fornitori. Circolano molte storie sugli assegni paga settimanali stampati (per errore) con importi in eccesso di 1 milione di dollari. Vengono stampati strani importi da sistemi computerizzati per la scrittura di assegni a causa di errori umani e/o di malfunzionamenti delle macchine. I progettisti di sistemi, naturalmente, fanno ogni sforzo per inserire controlli nei loro sistemi, al fine di evitare che siano emessi assegni sbagliati.

Un altro problema serio è quello dell’alterazione intenzionale di una certa quantità di assegni da parte di qualcuno che intende incassarli in modo fraudolento. Per evitare che un importo in dollari venga alterato, la maggior parte dei sistemi computerizzati per la scrittura di assegni impiega una tecnica chiamata protezione di assegni.

Gli assegni destinati a essere stampati da un computer contengono un numero fisso di spazi in cui il computer può stampare un importo. Supponete che un assegno paga contenga nove spazi in cui il computer è tenuto a stampare l’importo di una paga settimanale.

Se l’importo è grande, allora tutti quei nove spazi verranno riempiti, come in questo caso:

```text
11,230.60 (importo dell'assegno)
---------
123456789 (numeri di posizione)
```

D’altra parte, se l’importo è inferiore a 1000 dollari, saranno normalmente lasciati vuoti diversi spazi; ad esempio:

```text
99.87
---------
123456789
```

contiene quattro spazi vuoti. Se un assegno viene stampato con spazi vuoti, è più facile alterarne l’importo. Per evitare tale alterazione, molti sistemi per la scrittura di assegni inseriscono degli asterischi iniziali, così da proteggere l’importo come segue:

```text
****99.87
---------
123456789
```

Scrivete un programma che legga un importo in dollari da stampare su un assegno e che poi stampi l’importo nel formato di assegno protetto con asterischi iniziali, se necessario. Supponete che per stampare un importo siano disponibili nove spazi.
