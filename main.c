#include <stdio.h>
#include "header.h"

/*comando para executar:
    gcc -o output main.c header.c && ./output
*/

int main(){
    ESPORTE * esporte = NULL;
    ATLETA * atleta = NULL;

   esporte = insereEsporte(esporte,"iatismo");
   esporte = insereEsporte(esporte,"basquete");
   esporte = insereEsporte(esporte,"atletismo");
   esporte = insereEsporte(esporte,"ginastica");
   esporte = insereEsporte(esporte,"voleibol");
   esporte = insereEsporte(esporte,"basquete");


    atleta = insereAtleta(esporte, "atletismo", "carla");
    atleta = insereAtleta(esporte, "ginastica", "daiane");
    atleta = insereAtleta(esporte, "ginastica", "juliana");
    atleta = insereAtleta(esporte, "basquete", "luis");
    atleta = insereAtleta(esporte, "ginastica", "carlos");
    atleta = insereAtleta(esporte, "atletismo", "joao");
    atleta = insereAtleta(esporte, "ginastica", "bruno");
    atleta = insereAtleta(esporte, "atletismo", "marcos");

    escreve(esporte);

    exibeAtletasEsporte(esporte, "ginastica", 1);
    exibeAtletasEsporte(esporte, "ginastica", 2);
    percursoPrefixado(esporte, "ginastica");
    exibeAtletasEsporte(esporte, "iatismo", 1);
    exibeAtletasEsporte(esporte, "natacao", 1);

    consultaEsporte(esporte, "ginastica");
    consultaEsporte(esporte, "iatismo");
    consultaEsporte(esporte, "natacao");
    printf("Total de atletas: %d\n", totalAtletas(esporte));

    return 0;
}