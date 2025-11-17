#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
#include "funcionario.h"
#define TAM 20
#include "projeto.h"

//-----------------------------------------------------------------------------------------------------------------------------------------


    //GRUPO -- FELIPE KENJI MORISE, FERNANDO FELIX NUNES TEIXEIRA, HELENA DEL BIANCO GIUFFRIDA E MATHEUS FELIPE PRUDENTE


//-----------------------------------------------------------------------------------------------------------------------------------------

typedef struct{
char email[50];
char nome[50];
}Gerente;

void imprimirGerente(Gerente g){
printf("\tGerente:\n");
printf("\t\tNome: %s",g.nome);
printf("\t\tEmail: %s",g.email);
}

Gerente lerGerente(){
Gerente g;
printf("\nNome: ");
fgets(g.nome,49,stdin);
printf("\nEmail: ");
fgets(g.email,49,stdin);
return g;
}

void inicializarTabela(Gerente t[]){
int i;
for(i=0;i<TAM;i++){
    strcpy(t[i].email,"");
}
}

int funcaoHash(int chave){
return chave%TAM;
}

int funcaoHashString(char str[]){
    int i;
    int tamS=strlen(str);
    unsigned int hash=0;
    for(i=0;i<tamS;i++){
        hash+=str[i] * (i+1);
        return hash % TAM;
    }

}

void inserir(Gerente t[]){
Gerente g = lerGerente();
int id=funcaoHashString(g.nome);
while(strlen(t[id].email) > 0){
    id = funcaoHash(id + 1);
}
 t[id]=g;
}

Gerente* busca(Gerente t[],char chave[]){
int id=funcaoHashString(chave);
printf("\nIndices gerados(onde se encontra o email e o ultimo):\n%d\n",id);
while(strlen(t[id].email)>0){
    if(strcmp(t[id].email, chave)==0) return &t[id];
    else id = funcaoHash(id+1);
    printf("\n%d\n",id);
}
return NULL;
}

void imprimir(Gerente t[]){
int i;
for(i=0;i<TAM;i++){
printf("%d\n",i);
if(strlen(t[i].email) > 0)
    imprimirGerente(t[i]);
printf("\n-------------------\n");
}
}

void telafuncionarios()
{
    int a;
    system("cls");
    printf("Escolha o que deseja fazer\n\n");
    leituraDosDados();
    printf("\n\n0- Voltar \n1- Inserir Funcionario \n2- Inserir Projeto \n3-Editar Funcionario \n4- Editar Projeto \n5- Remover Funcionario \n6- Remover Projeto\n7- Listar Funcionarios 10000\n8- Listar Projetos em Aberto\n9- Listar Projetos Atrasados 500k\n10- Inserir emails\n11- Listar emails\n");
    a = getch();
    switch(a)
    {
    case '0':
        return;
        break;
    case '1':
        inserirfuncionario();
        break;
    case '2':
        inserirprojeto();
        break;
    case '3':
        alterafuncionarios();
        break;
    case '4':
        alteraprojetos();
        break;
    case '5':
        removefuncionario();
        break;
    case '6':
        removeprojeto();
        break;
    case '7':
        listaFuncionario10000();
        break;
    case '8':
        listaprojetosabertos();
        break;
    case '9':
        listaprojetosatrasos();
        break;
    }
}

void escritaDosDados() {
  criadorDeFuncionarios();
  criadorDeProjetos();
}

void leituraDosDados() {
  leitorDeFuncionarios();
  leitorDeProjetos();
}


int main()
{
    int opcao = 100;
    int a;

    Gerente *buscar,tabela[TAM];
    char email[50];


    inicializarTabela(tabela);

  while (opcao != 0) {
    system("cls");
    printf("Digite 0 para sair \n");
    printf("Digite 1 para entrar com novos dados\n");
    printf("Digite 2 para ler os dados salvos\n");
    printf("Digite 3 para buscar um funcionario por id\n");
    printf("Digite 4 para inserir o email de um gerente\n");
    printf("Digite 5 para imprimir a lista de gerentes\n");
    printf("Digite 6 para buscar gerentes\n");
    a = getch();
    switch(a)
    {
    case '1':
        system("cls");
        escritaDosDados();
        break;
    case '2':
        system("cls");
        telafuncionarios();
        break;
    case '3':
        system("cls");
        exibe_funcionario();
        break;
    case '4':
        inserir(tabela);
        break;
    case '5':
        imprimir(tabela);
        break;
        case '6':
        printf("\tQual email deseja buscar? ");
        fgets(email,49,stdin);
        buscar=busca(tabela, email);
        if(buscar){
            printf("\nEmail encontrado:\n");
            imprimirGerente(*buscar);
        }
        else printf("\tEmail nao encontrado!\n");
        break;
    case '0':
        opcao = 0;
        break;
    }
  }
  return 0;
  }
