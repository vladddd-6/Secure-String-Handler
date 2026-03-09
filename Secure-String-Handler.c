#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int numara_vocale(char *s) {
    int count = 0;
    for(int i=0; i<strlen(s); i++)
    {
        if (strchr("aeiouAEIOU", s[i]))
            count++;
    }
    return count;
}

int main() {
    char parola[50] = "";
    int optiune;

    do {
        printf("\n--- ANALIZATOR PAROLE ---");
        printf("\n1. Introdu parola");
        printf("\n2. Lungime parola");
        printf("\n3. Numar vocale");
        printf("\n4. Verifica securitate");
        printf("\n0. Iesire");
        printf("\nAlegeti: ");
        
        scanf("%d", &optiune);
        getchar();

        switch(optiune) {
            case 1:
                printf("Introdu parola: ");
                scanf("%s", parola); 
                break;
            case 2:
                printf("Lungime parola: %d", strlen(parola));
                break;
            case 3:
                printf("Rezultat numarare vocale : %d", numara_vocale(parola));
                break;
            case 4:
                if(strlen(parola)>8)
                    printf("Puternica!\n");
                    else
                    printf("Slaba...\n");
                break;
            case 0:
                printf("Inchidere...\n");
                break;
            default:
                printf("Optiune gresita!\n");
        }
    } while(optiune != 0);

    return 0;
}