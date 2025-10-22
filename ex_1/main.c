#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "h.h"

number *create_list(int value)
    {
	    number *first = malloc(sizeof(*first));
	    first->value=value;
	    first->next = NULL;

	    return first;
    }

void add_to_end(number **list, int value)
{
	number *tmp = *list;

	while(tmp->next != NULL)
	{
		tmp = tmp->next;
	}

	number *item = malloc(sizeof(*item));
	item->value = value;
	item->next = NULL;

	tmp->next = item;
}

void display_list(number **list)
{
	number *tmp = *list;

	while(tmp != NULL)
	{
		printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
}

int main()
{
    int running=1;
    int check = 0;
    int choise;
    int value;
    int valeur;
    printf("Entrez une valeur (ton nombre préf' aller):");
    scanf("%d", &value);

    number *list=create_list(value);
    while (running)
    {
        check=0;
        printf("Que voulez-vous en faire ?\nAjouter à la liste (1)\nAfficher la liste (2)\nQuitter le programme (3)\nEffacer l'écran (4)");
        scanf("%d", &choise);
        while (check !=1)
        {
            if (choise == 1)
            {
                printf("Nous allons ajouter à la liste.\n");
                printf("Entrez une valeur:");
                scanf("%d", &value);
                check=1;
                add_to_end(&list, value);
            }
            else if (choise == 2)
            {
                system("clear");
                printf("Nous allons afficher la liste.\n");
                display_list(&list);
                check=1;
            }
            else if (choise == 3)
            {
                printf("Nous allons quitter le programme. Au revoir.\n");
                check=1;
                exit(0);
            }
            else if (choise==4)
            {
                printf("Nous allons effacer l'écran.\n");
                check=1;
                system("clear");
            }
            else
            {
                system("clear");
                printf("Choix pas clair. Recommencez.\nQue voulez-vous en faire ?\nAjouter à la liste (1)\nAfficher la liste (2)\nQuitter le programme (3)\nEffacer l'écran (4)");
                scanf("%d", &choise);
            }
            }

        }
    }
    //     if(choise == ajouter)
    //     {
    //         printf("Nous allons l'ajouter à la liste.\n");
    //         check=1;

    //     }
    //     else if (choise == afficher)
    //     {
    //         printf("Nous allons afficher la liste.\n");
    //         check=1;

    //     }
    //     else if (choise == quitter)
    //     {
    //         printf("Nous allons quitter le programme. Au revoir.\n");
    //         check=1;
    //         exit(0);

    //     }
    //     else if (choise == effacer)
    //     {
    //         printf("Nous allons effacer l'écran.\n");
    //         check=1;
    //         system("clear");

    //     }
    //     else
    //     {
    //         printf("Auncun choix sélectionné. Recommencez.");
    //     }
    // }
    // printf(
    
    // number *ask = malloc(sizeof(*ask));
    // ask-> value = scanf("%d", value);
    // exit(0);

