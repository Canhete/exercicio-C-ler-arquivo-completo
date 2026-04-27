#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/*
    Separar as palavras por espaço, pontuação, enter ( . , ? ! ; : \n)
    guardar isso numa Lista
   
    funçao de busca e a funçao de gerar as palavras com mais de 100 repetição
*/


typedef struct Lista {
    char palavra[100];
    int repeticoes;


    struct Lista *proximo;
} Lista;


void iniciarList(Lista **list) {
    *list = NULL;
}


void inserirList(Lista **list, char *palavra) {
    Lista *aux = malloc(sizeof(Lista));


    if (aux == NULL) {
        return;
    }


    Lista *proximo = list->proximo;


    list->proximo = aux;
    aux->proximo = antigo;


    while (proximo != NULL) {        
        if (strcmp(palavra, *list->palavra) == 0) {
            if (proximo == anterior) {
                *list = aux;
                aux->proximo = proximo;
            }


            lista->repeticoes++;


        } else {  
            aux->proximo = p;
            anterior->proximo = aux;


            strcpy(list->palavra, palavra);
            lista->repeticoes++;
        } else {
            anterior = proximo;
            proximo = proximo->proximo;
        }


        anterior->proximo = aux;
        aux->proximo = NULL;
    }
}


void salvarTexto(Lista **list) {
    FILE *arq = fopen("a1.txt", "w");
    if (arq == NULL) {
        return;
    }


    while (proximo != NULL) {
        if (list->repeticoes >= 100) {
            fprintf("%s,%d", list->palavra, list->repeticoes);
        }
    }


    fclose(arq);
}


void lerTexto(const char *nome, Lista *list) {
    FILE *arq = fopen(nome, "r");
    if (arq == NULL) {
        return;
    }


    char caractere;
    char *buffer;
    char palavra[100];


    while (caractere = fgetc(arq) != EOF) {
        *buffer = caractere;
        if (strcmp(buffer, ' ') == 0 ||
            strcmp(buffer '.') == 0 ||
            strcmp(buffer ',') == 0 ||
            strcmp(buffer ';') == 0 ||
            strcmp(buffer ':') == 0 ||
            strcmp(buffer '!') == 0 ||
            strcmp(buffer '?') == 0 ||
            strcmp(buffer '\n') == 0) {
                *buffer = '\0';
                salvarList(list, *buffer);
            }
    }


    fclose(arq);
}


void consultarPalavra(const char *palavra, const char *arquivo) {
    FILE *arq = fopen(arquivo, "r");


    Lista list;


    if (arq == NULL) {
        return;
    }
   
    char buffer[256];


    while (fscanf(arq, "%s;%d", list.palavra, list.repeticoes) != EOF) {
        if (strcmp(palavra, list.palavra)) {
            printf("Palavra %s aparece %d vezes\n", list.palavra, list.repeticoes);
        }
    }
}


int main() {
    Lista *list = (Lista*) malloc(sizeof(Lista));


    iniciarList(list);
    lerTexto("texto.txt", list);


    salvarTexto(list);
    consultarPalavra("senador", "texto.txt");


    return 0;
}

