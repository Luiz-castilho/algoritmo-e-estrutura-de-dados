#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "sen.h"
int main(void) {
int c=0;
char prioridade;
Filasen filasenha;
  IncializaSenha(&filasenha);
  while(c!=5){
  printf("\nMenu de senha");
  printf("\nDigite 1 para uma nova senha");
  printf("\nDigite 2 para retirar uma senha");
  printf("\nDigite 3 para imprimir todas as senhas");
  printf("\nDigite 4 para imprimir a primeira senha");
  printf("\nDigite 5 para finalizar o programa\n");
  scanf("%d", &c);
switch(c){
case 1:
  printf("Digite qual o tipo da senha\n (n) para normal\n (p) para prioritário\n");
  scanf(" %c", &prioridade);
  AdiconaSenha(&filasenha, prioridade);
  break;
  ;
case 2:
  RemoveSenha(&filasenha);
  break;
  ;
case 3:
  ImprimeSenha(&filasenha);
  break;
  ;
case 4:
  PosicaoSenha(&filasenha);
  break;
  ;
case 5:
  
  
  ;
  }
    }
}