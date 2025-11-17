#ifndef PROJETO
#define PROJETO

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>


#define NUM_PROJETOS 20

typedef struct {
    char nome[51];
    int data_inicial[3];
    int data_termino[3];
    int tempo_estimado;
    float valor_estimado;
    int f_id;
    char emailGerente[50];
} Projeto;

void criadorDeProjetos() {
  Projeto p[NUM_PROJETOS];
  FILE *p2;
  p2 = fopen("Projeto","wb");

  printf("Criando Projetos: \n");

  for(int i=0;i<NUM_PROJETOS;i++){
     printf("Nome do Projeto\n");
     fgets(p[i].nome, 51, stdin);
     printf("dia de inicio do projeto\n");
     scanf("%d",&p[i].data_inicial[0]);
     printf("mes de inicio do projeto\n");
     scanf("%d",&p[i].data_inicial[1]);
     printf("ano de inicio do projeto\n");
     scanf("%d",&p[i].data_inicial[2]);
     printf("dia estimado para finalizar o projeto\n");
     scanf("%d",&p[i].data_termino[0]);
     printf("mes estimado para finalizar o projeto\n");
     scanf("%d",&p[i].data_termino[1]);
     printf("ano estimado para finalizar o projeto\n");
     scanf("%d",&p[i].data_termino[2]);
     printf("tempo(meses) total para realizar o projeto\n");
     scanf("%d",&p[i].tempo_estimado);
     printf("Valor total disponibilizado para o projeto\n");
     scanf("%f",&p[i].valor_estimado);
     printf("ID do responsavel\n");
     scanf("%d",&p[i].f_id);
     getchar();
     printf("\n");
 }

 printf("\n\n ---------------- \n\n");
 printf("Salvando Projetos no arquivo \n\n");
 fwrite(p,sizeof(Projeto),NUM_PROJETOS,p2);
 fclose(p2);
}


int leitorDeProjetos() {
 /* Projeto p[NUM_PROJETOS];
  FILE *p2;
  p2 = fopen("Projeto","rb");

  //---Leitor De Projetos---
  fread(p,sizeof(Projeto),NUM_PROJETOS,p2);
  for(int i=0;i<NUM_PROJETOS;i++){
    printf("P:%s",p[i].nome);
    printf("i:%d",p[i].data_inicial[0]);
    printf("/%d",p[i].data_inicial[1]);
    printf("/%d\n",p[i].data_inicial[2]);
    printf("f:%d",p[i].data_termino[0]);
    printf("/%d",p[i].data_termino[1]);
    printf("/%d\n",p[i].data_termino[2]);
    printf("%d",p[i].tempo_estimado);
    printf("\n%.2f ",p[i].valor_estimado);
    printf("\n%d",p[i].f_id);
    printf("\n");
    printf("\n");
  }
  fclose(p2);*/

     // Abrir o arquivo no modo de leitura binária
    FILE *p2 = fopen("Projeto", "rb");

    printf("Projetos cadastrados:\n");


    Projeto p;
    while (fread(&p, sizeof(Projeto), 1, p2) > 0) {
            if(strcmp(p.nome,"") != 0)
        {
        printf("Nome: %s\n", p.nome);
        printf("Data Inicial: %d/%d/%d\n", p.data_inicial[0], p.data_inicial[1], p.data_inicial[2]);
        printf("Data Final: %d/%d/%d\n", p.data_termino[0], p.data_termino[1], p.data_termino[2]);
        printf("Tempo estimado em meses: %d\n", p.tempo_estimado);
        printf("ID do Responsavel: %d\n", p.f_id);
        printf("Valor do Projeto: %.2f\n", p.valor_estimado);
        printf("\n\n");
        }
    }

    // Fechar o arquivo
    fclose(p2);

}


void alterador(Projeto p[], int x, const char *nome)
{
    int i;
        for (i = 0; i < NUM_PROJETOS; i++) {
        if (strcmp(p[i].nome, nome) == 0) {
            printf("Digite os novos dados do projeto %s:\n", nome);

            // Alterar dados do projeto
            printf("Nome: ");
            fgets(p[i].nome, 51, stdin);
            p[i].nome[strcspn(p[i].nome, "\n")] = '\0'; // Remover o caractere de nova linha

        printf("dia de inicio do projeto\n");
        scanf("%d",&p[i].data_inicial[0]);
        printf("mes de inicio do projeto\n");
        scanf("%d",&p[i].data_inicial[1]);
        printf("ano de inicio do projeto\n");
        scanf("%d",&p[i].data_inicial[2]);
        printf("dia estimado para finalizar o projeto\n");
        scanf("%d",&p[i].data_termino[0]);
        printf("mes estimado para finalizar o projeto\n");
        scanf("%d",&p[i].data_termino[1]);
        printf("ano estimado para finalizar o projeto\n");
        scanf("%d",&p[i].data_termino[2]);
        printf("tempo(dias) total para realizar o projeto\n");
        scanf("%d",&p[i].tempo_estimado);
        printf("Valor total disponibilizado para o projeto\n");
        scanf("%f",&p[i].valor_estimado);
        printf("ID do responsavel\n");
        scanf("%d",&p[i].f_id);
            return;
        }
    }

    printf("Projeto %s nao encontrado.\n", nome);
}


void alteraprojetos()
{
    Projeto p[NUM_PROJETOS];
    int i, j, pos;
    char aux[51];

    FILE *p2;
    p2 = fopen("Projeto", "rb");
    fread(p, sizeof(Projeto), NUM_PROJETOS, p2);

    printf("Digite o nome do projeto que deseja alterar: ");
    fgets(aux, 51, stdin);

    alterador(p, NUM_PROJETOS, aux);
    fclose(p2);

    p2 = fopen("Projeto", "wb");
    fwrite(p, sizeof(Projeto), NUM_PROJETOS, p2);
    fclose(p2);
}

void inserirprojeto()
{
    Projeto p;
    FILE *p2;

    p2 = fopen("Projeto", "ab");

     getchar();
     printf("Nome do Projeto\n");
     fgets(p.nome, 51, stdin);
     printf("dia de inicio do projeto\n");
     scanf("%d",&p.data_inicial[0]);
     printf("mes de inicio do projeto\n");
     scanf("%d",&p.data_inicial[1]);
     printf("ano de inicio do projeto\n");
     scanf("%d",&p.data_inicial[2]);
     printf("dia estimado para finalizar o projeto\n");
     scanf("%d",&p.data_termino[0]);
     printf("mes estimado para finalizar o projeto\n");
     scanf("%d",&p.data_termino[1]);
     printf("ano estimado para finalizar o projeto\n");
     scanf("%d",&p.data_termino[2]);
     printf("tempo(meses) total para realizar o projeto\n");
     scanf("%d",&p.tempo_estimado);
     printf("Valor total disponibilizado para o projeto\n");
     scanf("%f",&p.valor_estimado);
     printf("ID do responsavel\n");
     scanf("%d",&p.f_id);
     printf("\n");


     fwrite(&p, sizeof(Projeto), 1, p2);

     printf("Projeto cadastrado com sucesso!! ");

     fclose(p2);
}

void removedor(const char* nome)
{
    // Abrir o arquivo no modo de leitura e escrita binária
    FILE* p2 = fopen("Projeto", "rb+");

    Projeto p;

    // Procurar o projeto com o nome fornecido
    while (fread(&p, sizeof(Projeto), 1, p2) > 0) {
        if (strcmp(p.nome, nome) == 0) {

            // Remover o projeto marcando seu nome como vazio
            strcpy(p.nome, "");

            // Posicionar o ponteiro de arquivo na posição correta para sobrescrever os dados
            fseek(p2, -sizeof(Projeto), SEEK_CUR);

            // Escrever a estrutura de projeto atualizada no arquivo
            fwrite(&p, sizeof(Projeto), 1, p2);

            printf("Projeto deletado com sucesso!\n");


            fclose(p2);
        }
    }
}
void removeprojeto()
{
    int i;
    char aux[51];
    printf("\n\n Digite o nome do projeto que deseja remover: ");

    fgets(aux, 51, stdin);


    removedor(aux);
}

int ordena_Valor(Projeto p[], int n)
{
    int i, j, salto;
int aux;
for(salto =0;salto<n; salto = 3*salto+1);
while(salto>0)
{
salto = (salto-1)/3;
for(i=salto;i<n;i++)
{
aux = p[i].valor_estimado;
j=i;
while(p[j-salto].valor_estimado > aux)
{
p[j].valor_estimado = p[j-salto].valor_estimado;
j-=salto;
if(j<salto) break;
}
p[j].valor_estimado = aux;
}
}
}


int verifica_aberto_fechado(Projeto p[], int i, int aux[]){
    if(p[i].data_termino[2] < aux[2])
    {
            return 0; //valor para dizer que está encerrado

    } else if(p[i].data_termino[2] == aux[2])
    {
            if(p[i].data_termino[1] < aux[1])
            {
                    return 0;
            } else if(p[i].data_termino[1] == aux[1])
            {
                    if(p[i].data_termino[0] < aux[0])
                    {
                        return 0;
                    }
            }
    }
    return 1; //valor para dizer que está aberto
}

void escrever_projeto(Projeto p[], int i)
{
    int a;
        printf("P:%s",p[i].nome);
        printf("i:%d",p[i].data_inicial[0]);
        printf("/%d",p[i].data_inicial[1]);
        printf("/%d\n",p[i].data_inicial[2]);
        printf("f:%d",p[i].data_termino[0]);
        printf("/%d",p[i].data_termino[1]);
        printf("/%d\n",p[i].data_termino[2]);
        printf(" %d",p[i].tempo_estimado);
        printf("\n%.2f ",p[i].valor_estimado);
        printf("%d",p[i].f_id);
        printf("\n");
        printf("\n");
       a= getch();

}

void listaprojetosabertos()
{
    Projeto p[NUM_PROJETOS];
    Projeto paux;
    FILE *p2;
    int aux[3];
    int pa, i;
    int j=0;
    p2 = fopen("Projeto", "rb");

    struct tempo {
        int tm_segundo; //representa os segundos
        int tm_minuto; //representa os minutos
        int tm_hora; //representa as horas
        int tm_diames; //dia do mês
        int tm_mes; //representa os meses do ano de 0 até novembro, então somar 1
        int tm_ano; //representa o ano desde 1900
        int tm_diasem; //dia da semana
        int tm_diaano; // dia do ano
        int tm_hv; //indica horário de verão
};

    struct tempo *data_atual;

    time_t segundos;
    time(&segundos);

    data_atual = localtime(&segundos);

    //Auxiliares para armazenar data de entrega final estimada
    aux[0] = data_atual->tm_diames;
    aux[1] = data_atual->tm_mes+1;
    aux[2] = data_atual->tm_ano+1900;

    while (fread(&paux, sizeof(Projeto), 1, p2) > 0) {
         strcpy(p[j].nome, paux.nome);
         p[j].data_inicial[0] = paux.data_inicial[0];
         p[j].data_inicial[1] = paux.data_inicial[1];
         p[j].data_inicial[2] = paux.data_inicial[2];
         p[j].data_termino[0] = paux.data_termino[0];
         p[j].data_termino[1] = paux.data_termino[1];
         p[j].data_termino[2] = paux.data_termino[2];
         p[j].valor_estimado = paux.valor_estimado;
         p[j].f_id = paux.f_id;
         strcpy(p[j].emailGerente, paux.emailGerente);
         j++;
    }

    ordena_Valor(p, j);

    for(i=0; i<j; i++){
    pa = verifica_aberto_fechado(p, i, aux);



    if(pa==1 && p[i].valor_estimado >= 500000)
    {
        escrever_projeto(p, i);
    }
    }
}

//Faz as operações para descobrir o mês final estimado
int mes_estimado(Projeto p[], int i){
    int m;
    m = p[i].data_inicial[1] + p[i].tempo_estimado;
    if(m > 12)
    {
            m = m%12;
    }
    return m;
}

//Faz as operações para descobrir o ano final estimado
int ano_estimado(Projeto p[], int i){
    int m, a;

    a = p[i].data_inicial[2];
    m = p[i].data_inicial[1] + p[i].tempo_estimado;

    if(m > 12)
    {
        a = p[i].data_inicial[2] + m/12;
        if(m%12 == 0) a--;
    }
    return a;
}

int verifica_Atraso(Projeto p[], int final_estimado[], int i)
{
      if(final_estimado[2] < p[i].data_termino[2])
        {
            return i;
        } else if(final_estimado[2] == p[i].data_termino[2] && final_estimado[1] < p[i].data_termino[1])
        {
            return i;
        } else if(final_estimado[2] == p[i].data_termino[2] && final_estimado[1] == p[i].data_termino[1] && final_estimado[0] < p[i].data_termino[0])
        {
            return i;
        }
        return -1;
}

void ordenaAtraso(int posicao_atraso[], int tempo_atraso[], int n)
{
     int i,aux, tam, aux2;
    tam=n;
    for(n=n-1;n>0;n--){
            for(i=0;i<n;i++)
                {
                    if(tempo_atraso[i]>tempo_atraso[i+1])
                        {
                    aux=tempo_atraso[i];
                    aux2=posicao_atraso[i];

                    tempo_atraso[i]=tempo_atraso[i+1];
                    posicao_atraso[i]=posicao_atraso[i+1];

                    tempo_atraso[i+1]=aux;
                    posicao_atraso[i+1]=aux2;
                        }
                }
    }
}

void escrever(Projeto p[], int i, int x)
{
        printf("P:%s",p[i].nome);
        printf("i:%d",p[i].data_inicial[0]);
        printf("/%d",p[i].data_inicial[1]);
        printf("/%d\n",p[i].data_inicial[2]);
        printf("f:%d",p[i].data_termino[0]);
        printf("/%d",p[i].data_termino[1]);
        printf("/%d",p[i].data_termino[2]);
        printf(" %d",p[i].tempo_estimado);
        printf("\n%.2f ",p[i].valor_estimado);
        printf("%d",p[i].f_id);

        if(x==0) printf("\nEstado: Terminado");
        else printf("\nEstado: Aberto");
}

void listaprojetosatrasos()
{
    Projeto p[NUM_PROJETOS];
    Projeto paux;
    FILE *p2;
    int i, j =0;
    char a;
    p2 = fopen("Projeto", "rb");

    int final_estimado[3];
    int fa; //int fechado/aberto
    int tempo_atraso[10];
    int posicao_atraso[NUM_PROJETOS];
    int aux[3];

 //Criar struct para armazenar a data atual
    struct tempo {
        int tm_segundo; //representa os segundos
        int tm_minuto; //representa os minutos
        int tm_hora; //representa as horas
        int tm_diames; //dia do mês
        int tm_mes; //representa os meses do ano de 0 até novembro, então somar 1
        int tm_ano; //representa o ano desde 1900
        int tm_diasem; //dia da semana
        int tm_diaano; // dia do ano
        int tm_hv; //indica horário de verão
};

  struct tempo *data_atual;

  time_t segundos;
  time(&segundos);

  data_atual = localtime(&segundos);

  //Auxiliares para armazenar data de entrega final estimada
  aux[0] = data_atual->tm_diames;
  aux[1] = data_atual->tm_mes+1;
  aux[2] = data_atual->tm_ano+1900;

   while (fread(&paux, sizeof(Projeto), 1, p2) > 0) {
         strcpy(p[j].nome, paux.nome);
         p[j].data_inicial[0] = paux.data_inicial[0];
         p[j].data_inicial[1] = paux.data_inicial[1];
         p[j].data_inicial[2] = paux.data_inicial[2];
         p[j].data_termino[0] = paux.data_termino[0];
         p[j].data_termino[1] = paux.data_termino[1];
         p[j].data_termino[2] = paux.data_termino[2];
         p[j].valor_estimado = paux.valor_estimado;
         p[j].f_id = paux.f_id;
         strcpy(p[j].emailGerente, paux.emailGerente);
         j++;
    }

    for(i=0;i<NUM_PROJETOS;i++)
    {
        //Calcular a data final estimada
        final_estimado[0] = p[i].data_inicial[0];
        final_estimado[1] = mes_estimado(p, i);
        final_estimado[2] = ano_estimado(p, i);


        //Calcula o tempo de atraso, em meses (Caso foi terminado antes do prazo, retornará um número negativo, caso foi terminado no dia final, será 0 e diferenciado mais para frente)
        tempo_atraso[i] = 12*(p[i].data_termino[2] - final_estimado[2]) + (p[i].data_termino[1] - final_estimado[1]);
    }

    for(i=0; i<NUM_PROJETOS; i++){

        final_estimado[0] = p[i].data_inicial[0];
        final_estimado[1] = mes_estimado(p, i);
        final_estimado[2] = ano_estimado(p, i);

   posicao_atraso[i] = verifica_Atraso(p, final_estimado, i);
    }

    //Faz a ordenação do das posições e tempo de atraso
    ordenaAtraso(posicao_atraso, tempo_atraso, NUM_PROJETOS);

    for(i=0;i<NUM_PROJETOS;i++)
    {
        //Obtém a informação se o projeto está em andamento ou finalizado
        fa = verifica_aberto_fechado(p,i,aux);
            //Escreve apenas as informações dos projetos em que a posição não é -1, ou seja, apenas os que houveram atraso
            if(posicao_atraso[i] >= 0)
            {
                escrever(p,posicao_atraso[i],fa); //Escreve projetos de p[posicao_atraso[i]] com o estado dela
                //Escreve o tempo de atraso do projeto em meses
                printf("\nAtraso: %d meses\n\n", tempo_atraso[i]);
                a=getch();
            }
    }
    fclose(p2);
}

#endif
