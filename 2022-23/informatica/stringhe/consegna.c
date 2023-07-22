/*
    /** ritorna la lunghezza  della stringa argomento */

    int strlen(char s[]);
    //    https://replit.com/@abottoni/strlen#main.c

    /**  copia la stringa sorgente nella stringa destinazione */
    void strcpy(char dst[], char src[]);
    //    https://replit.com/@abottoni/strcpy#main.c

    /** appende src alla fine di dst */
    void strcat(char dst[], char src[]);
    //    https://replit.com/@abottoni/strcat#main.c

    /** trasforma le z in Z: pazzo --> paZZo */
    void urlaZ(char *s);
    //    https://replit.com/@abottoni/urlaZ#main.c

    /**  ritorna < 0 se s1 precede s2 lessicograficamente,  0 se sono uguali, > 0 altrimenti; il contratto assume che le stringhe siano lunghe uguali */
    int strcmp(char* s1, char* s2);
    //    https://replit.com/@abottoni/strcmp#main.c

    /** estrae in dst la sottostringa di src dalla posizione init, lunga len */
    void substr(char *dst, char *src, int init, int len);
    //    https://replit.com/@abottoni/substr#main.c

    /** substr occorre in s alla posizione pos? */
    bool subAtPos(char *s, int pos, char *subStr);
    //    https://replit.com/@abottoni/findSubstr#main.c

    /** ricerca di sottostringa: ritorna la posizione di inizio di substr in s,  se esiste, -1 altrimenti; hint: usa subAtPos() */
    int findsubStr(char *s, char *substr);
    //    https://replit.com/@abottoni/findSubstr#main.c

    /** ritorna il valore intero rappresentato dal carattere numerale c */
    int charToInteger(char c);
    //    https://replit.com/@abottoni/toInteger#main.c

    /**  converte una stringa che, in base b, rappresenta un numero intero al valore di quel numero; hint: usa charToInteger() */
    int toInteger(char *s);
    //    https://replit.com/@abottoni/toInteger#main.c

    /**  rimuove gli spazi e ritorna il numero degli spazi tolti; es. "ciao mamma " --> "ciaomamma", 2 */
    int removeSpaces(char *s);

    /** aggiunge una virgola prima di ogni spazio in s e ritorna il numero delle virgole aggiunte: " ciao mamma " --> ", ciao, mamma, "  3
    La stringa di test va dichiarata in questo modo: char s[128] = " ciao mamma "; la dimensione serve per poter allungare s senza uscire dalla memoria allocata. */
    int commizer(char *s);

    /*  sposta in s caratteri da pos in poi di uno a destra 
        https://replit.com/@abottoni/cIorsivIoE#main.c
    */
    void faiSpazio(char *s, int pos);
*/

