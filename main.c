#include"headers.h"
#define PAUSE system("pause");
#define CLEAR system("cls");

int main()
{
    int a,b,choix;

    do
    {
        CLEAR // Nettoyage de l'ecran

        puts("=============================");
        puts("--->  MENU CALCULATRICE <----");
        puts("=============================");
        puts("1: La somme");
        puts("2: La difference");
        puts("3: Le produit");
        puts("4: Le quotient");
        puts("5: Le modulo");
        puts("6: Quitter");
        puts("=============================");
        puts("");

        do
        {
            printf("Votre choix (1 et 6) :");
            scanf("%d",&choix);
        }
        while(choix <1 || choix >6);
        if(choix >=1 && choix <=5)
        {
            do
            {
                printf("Donner le premier entier :");
                scanf("%d",&a);
                printf("Donner le deuxieme entier :");
                scanf("%d",&b);
            }
            while(a<0 || b<0);
        }

        switch(choix)
        {
        case 1:
            puts("\n--- SOMME ---");
            printf(" %d + %d = %d\n", a, b, somme(a,b));
            break;
        case 2:
            puts("\n--- DIFFERENCE ---");
            printf(" %d - %d = %d\n", a, b, difference(a,b));
            break;
        case 3:
            puts("\n--- PRODUIT ---");
            printf(" %d x %d = %d\n", a, b, produit(a,b));
            break;
        case 4:

            if(b!=0)
            {
                puts("\n--- QUOTIENT ---");
                printf(" %d / %d = %d\n", a, b, quotient(a,b));
            }
            else
            {
                puts("------------------------------------------------------------------");
                puts("Erreur !!! : Division par zero ('b' doit etre diferent de zero)");
                puts("------------------------------------------------------------------");
            }
            break;
        case 5:

            if(b!=0)
            {
                puts("\n--- MODULO ---");
                printf(" %d %% %d = %d\n", a, b, modulo(a,b));
            }
            else
            {
                puts("------------------------------------------------------------------");
                puts("Erreur !!! : Modulo par zero ('b' doit etre diferent de zero)");
                puts("------------------------------------------------------------------");
            }
            break;
        case 6:
            puts("Bye Bye !!! fin du programme. Merci !!!");
            break;
        default:
            puts("choix invalide");
            puts("");

        }
        PAUSE // pause du programme

    }
    while(choix !=6);
    return 0;
}
