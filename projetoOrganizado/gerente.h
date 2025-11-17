#ifndef GERENTE
#define GERENTE
#define TAM_TABELA 2000

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcionario.h"
#include "Projeto.h"


void insercao(Projeto t[]){ //Colocar elementos
    FILE *arq;
    arq = fopen("tabelaHash.txt", "r");
    Projeto p;
    char email[50];
    int id;

    while(fgets(p.emailGerente, 50, arq)!= NULL){
        int id = funcaoHashString(p.emailGerente);
        while(strlen(t[id].emailGerente) > 0){
            id = funcaoHash(id + 1);
        }

    }
    t[id] = p;
    fclose(arq);
}

void carregaGerentes(Projeto t[]){ //Imprime os emails em lista
    int i;
    Projeto p;
    FILE *arq;
    arq = fopen("tabelaHash.txt","r");

    while(fgets(p.emailGerente, 50, arq)!= NULL){
        int id = funcaoHashString(p.emailGerente);
        for(i = 0; i < TAM_TABELA; i++){
            printf("Hash ID: %d - ", id);
            if(strlen(t[i].emailGerente)>0){

                printf("%s\n", p.emailGerente);
                break;
            }
        }
    }
    fclose(arq);
}
#endif
