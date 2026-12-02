#include <stdio.h>
#include "header.h"

/*comando para executar:
    gcc -o output main.c header.c && ./output
*/

int main(){
    ESPORTE * head = NULL;

   head = insereEsporte(head,"iatismo");
   head = insereEsporte(head,"basquete");
   head = insereEsporte(head,"atletismo");
   head = insereEsporte(head,"ginastica");
   head = insereEsporte(head,"voleibol");

    exibeEsportes(head);
    printf("\n");

    return 0;
}