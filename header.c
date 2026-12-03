#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

void escreveAtletas(ATLETA *root){
    if(!root){
        return;
    }
    escreveAtletas(root->left);
    printf(" %s,", root->nome);
    escreveAtletas(root->right);
}

void escreve(ESPORTE * head){
    ESPORTE * current = head;

    while(current){
        printf("\n%s:", current->nome);
        escreveAtletas(current->root);
        current= current->next;
    }
    printf("\n");
}


ESPORTE *  insereEsporte(ESPORTE * head, char nome[]){
    if(buscaEsporte(head, nome)){ // verifica se o esporte já existe e não insere
        printf("Esporte '%s' ja existe.\n", nome);
        return head;
    }
    ESPORTE * new = malloc(sizeof(ESPORTE));
    strcpy(new->nome, nome);
    new->root = NULL;
    new->next = NULL;

    if(!head || strcmp(new->nome, head->nome) < 0){
        new->next = head;
        head = new;
        return new;
    }
    
    ESPORTE * current = head;
    while(current->next && strcmp(new->nome,current->next->nome) > 0){
      current = current->next;
    }
    new->next = current->next;
    current->next = new;

    return head;
}


ATLETA * insereAtleta(ESPORTE *head, char nome_esporte[], char nome_atleta[]){
    ESPORTE *current = head;

    while(current && strcmp(nome_esporte, current->nome)){
        current = current->next;
    }

    if(!current){
        return NULL;
    }

    ATLETA *new = malloc(sizeof(ATLETA));
    if(!new) return NULL;

    strcpy(new->nome, nome_atleta);
    new->left = NULL;
    new->right = NULL;

    // root do esporte
    if(!current->root){
        current->root = new;
        return new;
    }

    ATLETA *aux = current->root, *parent = NULL;

    while(aux){
        parent = aux;

        if(strcmp(nome_atleta, aux->nome) < 0){
            aux = aux->left;
        }
        else if(strcmp(nome_atleta, aux->nome) > 0){
            aux = aux->right;
        }
        else{
            free(new);
            return NULL; // atleta duplicado
        }
    }

    if(strcmp(nome_atleta, parent->nome) < 0){
        parent->left = new;
    }
    else{
        parent->right = new;
    }

    return new;
}

ESPORTE * buscaEsporte(ESPORTE * head, char nome[]){
    ESPORTE * current = head;

    while(current){
        if(strcmp(nome, current->nome) == 0){
            return current;
        }
        current = current->next;
    }
    return NULL;
}

ATLETA * insereNaArvore(ATLETA * root, char nome[]){
    if(!root){
        ATLETA * new = malloc(sizeof(ATLETA));
        strcpy(new->nome, nome);
        new->left = NULL;
        new->right = NULL;
        return new;
    }

    if(strcmp(nome, root->nome) < 0){
        root->left = insereNaArvore(root->left, nome);
    }
    else if(strcmp(nome, root->nome) > 0){
        root->right = insereNaArvore(root->right, nome);
    }
    else{
        printf("Atleta '%s' ja existe.\n", nome);
    }
    return root;
}

void escreveAtletasInverso(ATLETA *root){
    if(!root){
        return;
    }
    escreveAtletasInverso(root->right);
    printf(" %s,", root->nome);
    escreveAtletasInverso(root->left);
}

void escrevePrefixado(ATLETA *root){
    if(!root){
        return;
    }
    printf(" %s,", root->nome);
    escrevePrefixado(root->left);
    escrevePrefixado(root->right);
}

void exibeAtletasEsporte(ESPORTE * head, char nome[], int ordem){
    ESPORTE * esp = buscaEsporte(head, nome);

    if(!esp){
        printf("Esporte '%s' nao existe.\n", nome);
        return;
    }
    if(!esp->root){
        printf("%s: sem atletas.\n", nome);
        return;
    }

    printf("%s:", nome);
    if(ordem == 1){
        escreveAtletas(esp->root);
    }
    else{
        escreveAtletasInverso(esp->root);
    }
    printf("\n");
}

void percursoPrefixado(ESPORTE * head, char nome[]){
    ESPORTE * esp = buscaEsporte(head, nome);

    if(!esp){
        printf("Esporte '%s' nao existe.\n", nome);
        return;
    }
    if(!esp->root){
        printf("%s: sem atletas.\n", nome);
        return;
    }

    printf("%s:", nome);
    escrevePrefixado(esp->root);
    printf("\n");
}

int contaAtletas(ATLETA * root){
    if(!root){
        return 0;
    }
    return 1 + contaAtletas(root->left) + contaAtletas(root->right);
}

void consultaEsporte(ESPORTE * head, char nome[]){
    ESPORTE * esp = buscaEsporte(head, nome);

    if(!esp){
        printf("Esporte '%s' nao existe.\n", nome);
        return;
    }

    printf("%s: %d atleta(s)\n", nome, contaAtletas(esp->root));
}

int totalAtletas(ESPORTE * head){
    ESPORTE * current = head;
    int total = 0;

    while(current){
        total = total + contaAtletas(current->root);
        current = current->next;
    }

    return total;
}

void liberaArvore(ATLETA * root){
    if(!root){
        return;
    }
    liberaArvore(root->left);
    liberaArvore(root->right);
    free(root);
}

ESPORTE * removeEsporte(ESPORTE * head, char nome[]){
    if(!head){
        printf("Esporte '%s' nao existe.\n", nome);
        return NULL;
    }

    //o esporte e o primeiro da lista
    if(strcmp(head->nome, nome) == 0){
        ESPORTE * novaCabeca = head->next;
        liberaArvore(head->root);
        free(head);
        return novaCabeca;
    }

    //meio ou fim
    ESPORTE * current = head;
    while(current->next && strcmp(current->next->nome, nome) != 0){
        current = current->next;
    }

    if(!current->next){
        printf("Esporte '%s' nao existe.\n", nome);
        return head;
    }

    ESPORTE * remover = current->next;
    current->next = remover->next;
    liberaArvore(remover->root);
    free(remover);

    return head;
}

ATLETA * removeNaArvore(ATLETA * root, char nome[]){
    if(!root){
        printf("Atleta '%s' nao encontrado.\n", nome);
        return NULL;
    }

    if(strcmp(nome, root->nome) < 0){
        root->left = removeNaArvore(root->left, nome);
    }
    else if(strcmp(nome, root->nome) > 0){
        root->right = removeNaArvore(root->right, nome);
    }
    else{
        // sem filho na esquerda ou sem filho na direita
        if(!root->left){
            ATLETA * filho = root->right;
            free(root);
            return filho;
        }
        if(!root->right){
            ATLETA * filho = root->left;
            free(root);
            return filho;
        }

        // dois filhos
        ATLETA * sucessor = root->right;
        while(sucessor->left){
            sucessor = sucessor->left;
        }

        strcpy(root->nome, sucessor->nome);
        root->right = removeNaArvore(root->right, sucessor->nome);
    }

    return root;
}

void removeAtleta(ESPORTE * head, char nome_esporte[], char nome_atleta[]){
    ESPORTE * esp = buscaEsporte(head, nome_esporte);

    if(!esp){
        printf("Esporte '%s' nao existe.\n", nome_esporte);
        return;
    }

    esp->root = removeNaArvore(esp->root, nome_atleta);
}