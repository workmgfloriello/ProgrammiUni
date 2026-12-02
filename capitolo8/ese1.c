#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    const char *spamWords[30] = {
        "gratis",
        "vincitore",
        "congratulazioni",
        "hai vinto",
        "ritira il tuo premio",
        "offerta limitata",
        "agisci subito",
        "clicca qui",
        "acquista ora",
        "bonus in denaro",
        "guadagna soldi",
        "lavoro da casa",
        "senza costi",
        "senza rischi",
        "guadagno garantito",
        "milione di euro",
        "carta di credito",
        "prezzo più basso",
        "offerta speciale",
        "offerta esclusiva",
        "sei stato selezionato",
        "urgente",
        "100% gratuito",
        "entrate extra",
        "raddoppia i tuoi soldi",
        "opportunità di investimento",
        "nessun obbligo",
        "diventa ricco",
        "farmaci a basso costo",
        "disiscriviti"};
    int spamScore = 0;
    char email[400];

    printf("Scrivi email per avere un punteggio relativo allo SPAM [max 400 caratteri]\n");
    gets(email);

    for (int i = 0; email[i] != '\0'; i++)
    {
        email[i] = tolower(email[i]);
    }

    for (int j = 0; j < 30; j++)
    {
        if (strstr(email, spamWords[j]) != NULL) //controlla se nella stringa email e contenuta la parola j
        {
            spamScore++;
        }
    }

    if (spamScore >= 10) {
    printf("\033[1;31mATTENZIONE: EMAIL SPAM! [Punteggio:%d]\033[0m\n",spamScore);
}
else {
    printf("\033[1;32mEMAIL PROBABILMENTE SICURA! [Punteggio:%d]\033[0m\n",spamScore);
}


    return 0;
}
