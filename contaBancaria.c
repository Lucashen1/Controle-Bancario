#include <stdio.h> 
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

//Cria um tipo de variavel 
typedef struct {

     int cd_funcionario;
     char nm_funcionario[50];
     char endereco[50];
     char dataNasc[11];
     char telefone[15];
     char cpf[15];
     char cargo[40];
     char dpto[30];
     float vl_salario;

} reg_funcionario;


void gotoxy(int x, int y){
     COORD coord;
     coord.X = (short)x;
     coord.Y = (short)y;
     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void telaCadastro(){

     gotoxy(15,4);
     printf("   Codigo funcionario...: ");
     gotoxy(15,6);
     printf("1. Nome funcionario.....: ");
     gotoxy(15,8);
     printf("2. Endereco funcionario.: ");
     gotoxy(15, 10);
     printf("3. Data de nascimento...: ");
     gotoxy(15, 12);
     printf("4. Telefone.............: ");
     gotoxy(15, 14);
     printf("5. CPF..................: ");
     gotoxy(15, 16);
     printf("6. Cargo................: ");
     gotoxy(15, 18);
     printf("7. Departamento.........: ");
     gotoxy(15, 20);
     printf("8. Valor salario........: ");
}

void limpaMSG(){
     gotoxy(9,26); 
     printf("                                                          ");
     gotoxy(9,27);
     printf("                                                       ");
}

void tela(){

     int aux = 0;
     for(int x = 1; x<=80; x++){

          gotoxy(x,0);
          printf("-");
          gotoxy(x,3);
          printf("-");
          gotoxy(x,28);
          printf("-");
          gotoxy(x,25);
          printf("-");
          
     }
     for(int x = 1; x<= 28; x++){

          gotoxy(1,aux);
          printf("|\n");
          gotoxy(81,aux);
          printf("|\n");
          aux++;

     }

     gotoxy(2,26);
     printf("MSG.:");

     gotoxy(2,27);
     printf("OP..:");

     gotoxy(2, 1);
     printf("UNICV");
     gotoxy(20, 1);
     printf("SISTEMA DE GESTAO DE CLIENTE");
     gotoxy(61, 1);
     printf("Estrutura de dados");
}
