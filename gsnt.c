#include<stdio.h>


/*Demandez à l'utilisateur le nombre de notes à saisir.
Saisissez les notes dans un tableau.
Utilisez des fonctions pour :
Afficher toutes les notes.
Calculer et afficher la moyenne.
Trouver et afficher la note maximale.
Défi Optionnel : Ajoutez une fonction pour trouver la note minimale.
*/

#define BRED "\e[1;31m"  //red
#define BGRN "\e[1;32m"  //green
#define BYEL "\e[1;33m"  //yellow
#define BWHT "\e[1;37m"  //white
#define CR "\e[0m"

void afficherNotes(int notes[], int n) {
    printf(BGRN"\n--- Liste des notes ---\n"CR);
    for (int i = 0; i < n; i++) {
        printf("Note %d : %d\n", i + 1, notes[i]);
    }
}

float calculerMoyenne(int notes[], int n) {
    int somme = 0;
    for (int i = 0; i < n; i++) {
        somme = somme + notes[i];
    }
    return (float)somme / n;
}

int trouverMax(int notes[], int n) {
    int max = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] > max) {
            max = notes[i];
        }
    }
    return max;
}

int trouverMin(int notes[], int n) {
    int min = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] < min) {
            min = notes[i];
        }
    }
    return min;
}

void menu()
{
    printf("1-Afficher toutes les notes\n");
    printf("2-Calculer et afficher la moyenne\n");
    printf("3-afficher la note maximale.\n");
    printf("4-afficher la note minimale.\n");
    printf(BRED"5-Quiter.\n"CR);

}

int main()
{

     int n;
    do
    {
        printf(BYEL"Combien de notes voulez-vous saisir ?"CR);
        scanf("%d",&n);
    } while (n <= 0 || n > 100);

    int notes[n];

    for (int i = 0; i < n; i++)
    {
        do
        {
            printf("donnez la note %d : ",i+1);
            scanf("%d",&notes[i]);
        } while (notes[i]<=0 && notes[i]>21);
        
    }
    
    int choix;
    do
    {
        menu();
        scanf("%d",&choix);

        switch (choix)
        {
        case 1:
            afficherNotes(notes,n);
            break;
        case 2:{
            float myn = calculerMoyenne(notes,n);
            printf(BGRN"\nLa moyenne est : %.2f\n"CR, myn);
            break;}
        case 3:{
            int max = trouverMax(notes,n);
            printf(BGRN"La note maximale est : %d\n"CR, max);
            break;}
        case 4:{
            int min = trouverMin(notes,n);
            printf(BGRN"La note minimale est : %d\n"CR, min);
            break;}
        case 5:
            break;
        default: printf(BRED"choix invalid!\n"CR);
            break;
        }
    } while (choix!=5);
    


    return 0;
}