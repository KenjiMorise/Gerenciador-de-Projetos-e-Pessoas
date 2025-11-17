#ifndef FUNCIONARIO
#define FUNCIONARIO

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>

#define NUM_FUNCIONARIOS 500
#define NUM_MIN 3


typedef struct
{
  char nome[51];
  int id;
  float salario;
} Funcionario;

void ordenarAlfabeticamente(Funcionario f[], int tam)
{
  int i, j;
  Funcionario s;
  for (i = 0; i < tam; i++)
  {
    for (j = i + 1; j < tam; j++)
    {
      if (strcmp(f[i].nome, f[j].nome) > 0)
      {
        s = f[i];
        f[i] = f[j];
        f[j] = s;
      }
    }
  }
}

void ordenarPorId(Funcionario f[], int tam)
{
  int i, j;
  Funcionario s;
  for (i = 0; i < tam; i++)
  {
    for (j = i + 1; j < tam; j++)
    {
      if (f[i].id > f[j].id)
      {
        s = f[i];
        f[i] = f[j];
        f[j] = s;
      }
    }
  }
}



//---Busca Binária---
int busca_id(Funcionario f[], int id)
{
  int inicio = 0, meio, fim = NUM_FUNCIONARIOS - 1;
  while (inicio <= fim)
  {
    meio = (inicio + fim) / 2;
    if (id < f[meio].id)
      fim = meio - 1;
    else if (id > f[meio].id)
      inicio = meio + 1;
    else
      return meio;
  }
  return -1;
}


void exibe_funcionario()
{
  Funcionario f[NUM_FUNCIONARIOS];
  FILE *p1;
  p1 = fopen("Funcionario", "rb");
  fread(f, sizeof(Funcionario), NUM_FUNCIONARIOS, p1);
  fclose(p1);
  int id;
  int idFuncionarioEncontrado;

  printf("Digite o Id do funcionario que quer buscar\n");
  scanf("%d", &id);

  idFuncionarioEncontrado = busca_id(f, id);
  if (idFuncionarioEncontrado == -1)
  {
    printf("\nId nao existe\n");
    printf("\n\nPressione ENTER para voltar");
    getch();
    return;
  }

  //printf("%d", idFuncionarioEncontrado);


  printf("%s\t", f[idFuncionarioEncontrado].nome);
  printf("%d\t", f[idFuncionarioEncontrado].id);
  printf("%.2f\n", f[idFuncionarioEncontrado].salario);
  printf("\n\nPressione ENTER para voltar");
  getch();
}

void criadorDeFuncionarios()
{
  Funcionario f[NUM_MIN];
  FILE *p1;
  p1 = fopen("Funcionario", "wb");
  printf("\n\nCriando Funcionarios: \n");
  getchar();
  for (int i = 0; i < NUM_MIN; i++)
  {
    printf("%d-nome:", i + 1);
    fgets(f[i].nome, 51, stdin);

    // remove o ultimo caracter \n para nao quebrar a exibicao
    int size = strlen(f[i].nome);
    if (f[i].nome[size - 1] == '\n')
    {
      f[i].nome[size - 1] = '\0';
    }

    printf("id ");
    scanf("%d", &f[i].id);

    printf("salario ");
    scanf("%f", &f[i].salario);
    getchar();
    printf("\n");
  }
  // Devemos ordenar por ID ou nao?
  ordenarPorId(f, NUM_MIN);

  printf("\n\n --------Funcionarios Criados: -------- \n\n");
  for (int i = 0; i < NUM_MIN; i++)
  {
    printf("%s\t", f[i].nome);
    printf("%d\t", f[i].id);
    printf("%.2f\n", f[i].salario);
  }
  printf("\n\n ---------------- \n\n");
  printf("Salvando Funcionarios no arquivo \n\n");
  fwrite(f, sizeof(Funcionario), NUM_MIN, p1);
  fclose(p1);
}

/**
void listar_funcionarios(Funcionario f[],int tam)
{
    int i;
    for(i=0;i<tam;i++){
        printf("Nome:%s ",f[i].nome);
        printf("id:%d ",f[i].id);
        printf("Salario:%.2f",f[i].salario);
        printf("\n\n");
    };
}*/

// listar_funcionarios(f,N);

void leitorDeFuncionarios()
{
  /*Funcionario f[NUM_FUNCIONARIOS];
  FILE *p1;
  p1 = fopen("Funcionario", "rb");

  printf("\n\n ---------- Funcionarios cadastrados ---------------\n\n");
  //---Leitor De Funcionario---
  fread(f, sizeof(Funcionario), NUM_FUNCIONARIOS, p1);
  for (int i = 0; i < NUM_FUNCIONARIOS; i++)
  {
    printf("%d: %s \t", f[i].id, f[i].nome);
    printf("%.2f", f[i].salario);
    printf("\n\n");
  };
  printf("\n\n ------------------------\n\n");
  fclose(p1);*/


    FILE *p1 = fopen("Funcionario", "rb");

    printf("Funcionarios cadastrados:\n\n");


    Funcionario f;
    while (fread(&f, sizeof(Funcionario), 1, p1) > 0) {
        if(f.id != -1)
        {
        printf("Nome: %s\n", f.nome);
        printf("ID: %d\n", f.id);
        printf("Salario: %.2f\n", f.salario);
        printf("\n\n");
        }
    }

    fclose(p1);
}

//Alterar Funcionarios
void alterafuncionarios()
{
    Funcionario f[NUM_FUNCIONARIOS];
    int i, aux;
    Funcionario g;

    FILE *p1;
    p1 = fopen("Funcionario", "rb");
    fread(f, sizeof(Funcionario), NUM_FUNCIONARIOS, p1);

    printf("Digite o id do funcionario que deseja alterar: ");
    scanf("%d", &aux);

    i = busca_id(f, aux);

    getchar();
    printf("Digite o novo nome: ");
    fgets(f[i].nome, 51, stdin);

    printf("Digite o novo salario: ");
    scanf("%f", &f[i].salario);

    printf("\n");

    fclose(p1);

    p1 = fopen("Funcionario", "wb");
    fwrite(f, sizeof(Funcionario), NUM_FUNCIONARIOS, p1);
    fclose(p1);
}

void inserirfuncionario()
{
    Funcionario f;
    FILE *p1;

    getchar();
    printf("\n\nDigite o novo nome: ");
    fgets(f.nome, 51, stdin);
    printf("Digite o id: ");
    scanf("%d", &f.id);
    printf("Digite o novo salario: ");
    scanf("%f", &f.salario);


    p1 = fopen("Funcionario", "ab");

     fwrite(&f, sizeof(Funcionario), 1, p1);

     printf("Funcionario cadastrado com sucesso!! ");

     fclose(p1);
}

void removefuncionario()
{

    FILE *p1 = fopen("Funcionario", "rb+");


    Funcionario f;

    int id;
    printf("\nDigite o id do funcionario que deseja deletar: ");
    scanf("%d",&id);
    // Procurar o funcionário com o ID fornecido
    while (fread(&f, sizeof(Funcionario), 1, p1) > 0) {
        if (f.id == id) {
            // Remover o funcionário alterando seu ID para -1
            f.id = -1;

            // Posicionar o ponteiro de arquivo na posição correta para sobrescrever os dados
            fseek(p1, -sizeof(Funcionario), SEEK_CUR);

            // Escrever a estrutura de funcionário atualizada no arquivo
            fwrite(&f, sizeof(Funcionario), 1, p1);

            printf("Funcionario deletado com sucesso!\n");

            // Fechar o arquivo
            fclose(p1);

            return;
        }
    }

    // Se o ID não foi encontrado
    printf("Funcionario com o ID fornecido nao encontrado.\n");

    fclose(p1);
}

void listaFuncionario10000()
{
    system("cls");
    int a;
    Funcionario f;
    FILE *p1;
    p1 = fopen("Funcionario", "rb");

    while (fread(&f, sizeof(Funcionario), 1, p1) > 0) {
        if(f.salario >10000)
        {
        printf("Nome: %s\n", f.nome);
        printf("ID: %d\n", f.id);
        printf("Salario: %.2f\n", f.salario);
        printf("\n\n");
        }
    }
    fclose(p1);
    printf("Presssione qualquer tecla para continuar");
    a = getch();
}

#endif
