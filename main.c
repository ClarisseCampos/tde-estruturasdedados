#include <stdio.h>
#include <string.h>
#include "header.h"

/*comando para executar:
    gcc -o output main.c header.c && ./output
*/

int main(){
    
    // INTERFACE FEITA COM AJUDA DO CHATGPT 

    ESPORTE *esporte = NULL;
    int opcao;
    char nomeEsporte[100], nomeAtleta[100];

    do{
        printf("\n========== GERENCIAMENTO ESPORTIVO ==========\n");
        printf("1 - Cadastrar esporte\n");
        printf("2 - Cadastrar atleta\n");
        printf("3 - Listar esportes e atletas\n");
        printf("4 - Exibir atletas em ordem crescente\n");
        printf("5 - Exibir atletas em ordem decrescente\n");
        printf("6 - Exibir percurso prefixado\n");
        printf("7 - Consultar esporte\n");
        printf("8 - Consultar total de atletas\n");
        printf("9 - Remover esporte\n");
        printf("10 - Remover atleta\n");
        printf("0 - Sair\n");
        printf("============================================\n");
        printf("Escolha uma opcao: ");

        scanf("%d", &opcao);
        getchar();

        switch(opcao){

            case 1:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                esporte = insereEsporte(esporte, nomeEsporte);
                break;

            case 2:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                printf("Nome do atleta: ");
                fgets(nomeAtleta, sizeof(nomeAtleta), stdin);
                nomeAtleta[strcspn(nomeAtleta, "\n")] = '\0';

                if(insereAtleta(esporte, nomeEsporte, nomeAtleta)){
                    printf("Atleta cadastrado com sucesso!\n");
                }
                else{
                    printf("Nao foi possivel cadastrar o atleta.\n");
                }
                break;

            case 3:
                printf("\n--- ESPORTES CADASTRADOS ---\n");
                escreve(esporte);
                break;

            case 4:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                exibeAtletasEsporte(esporte, nomeEsporte, 1);
                break;

            case 5:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                exibeAtletasEsporte(esporte, nomeEsporte, 2);
                break;

            case 6:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                percursoPrefixado(esporte, nomeEsporte);
                break;

            case 7:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                consultaEsporte(esporte, nomeEsporte);
                break;

            case 8:
                printf("Total de atletas: %d\n", totalAtletas(esporte));
                break;

            case 9:
                printf("Nome do esporte a remover: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                esporte = removeEsporte(esporte, nomeEsporte);
                break;

            case 10:
                printf("Nome do esporte: ");
                fgets(nomeEsporte, sizeof(nomeEsporte), stdin);
                nomeEsporte[strcspn(nomeEsporte, "\n")] = '\0';

                printf("Nome do atleta a remover: ");
                fgets(nomeAtleta, sizeof(nomeAtleta), stdin);
                nomeAtleta[strcspn(nomeAtleta, "\n")] = '\0';

                removeAtleta(esporte, nomeEsporte, nomeAtleta);
                break;

            case 0:
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    }while(opcao);

    return 0;
}