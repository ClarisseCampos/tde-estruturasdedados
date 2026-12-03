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

    printf("\n--- Remocoes de esporte ---\n");
    esporte = removeEsporte(esporte, "ginastica");  
    esporte = removeEsporte(esporte, "atletismo");   
    esporte = removeEsporte(esporte, "voleibol");    
    esporte = removeEsporte(esporte, "natacao");     
    escreve(esporte);
    printf("Total de atletas: %d\n", totalAtletas(esporte));

        printf("\n--- Remocoes de atleta ---\n");
    esporte = insereEsporte(esporte, "natacao");
    insereAtleta(esporte, "natacao", "joao");
    insereAtleta(esporte, "natacao", "carla");
    insereAtleta(esporte, "natacao", "marcos");
    insereAtleta(esporte, "natacao", "bruno");
    insereAtleta(esporte, "natacao", "daiane");
    insereAtleta(esporte, "natacao", "luis");
    insereAtleta(esporte, "natacao", "pedro");
    percursoPrefixado(esporte, "natacao");

    removeAtleta(esporte, "natacao", "bruno");    // caso 1: folha
    percursoPrefixado(esporte, "natacao");

    removeAtleta(esporte, "natacao", "carla");    // caso 2: um filho
    percursoPrefixado(esporte, "natacao");

    removeAtleta(esporte, "natacao", "joao");     // caso 3: dois filhos
    percursoPrefixado(esporte, "natacao");

    removeAtleta(esporte, "natacao", "zeca");     // nao existe
    consultaEsporte(esporte, "natacao");

    return 0;
}