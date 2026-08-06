#include <stdio.h>
#include <stdlib.h>
struct bloco{
int valor;
struct bloco* prox;
};
typedef struct bloco Tfila; 
int filaVazia(Tfila *fila){
  if(fila==NULL){
    return 1;
  }
  else{
    return 0;
  }
}
void imprimefila(Tfila *fila){
  
}
Tfila* procura(Tfila *fila, int c){
  int i;
  Tfila* aux;
  aux=fila;
  for(i=0;i<c;i++){
    aux=aux->prox;
  }
  return aux;
}


int Novoblo(Tfila *fila, int valor){
  Tfila *novblo, *aux;
  novblo=(Tfila*)malloc(sizeof(Tfila));
  novblo->valor=valor;
  novblo->prox=NULL;
  *aux=*fila;
  if(aux==NULL){aux=novblo;}
  else{
  while(!(filaVazia(aux->prox))){
    aux=aux->prox;
  }
  aux->prox=novblo;
  }
  return 1;
}
 Merge(Tfila *fila, int ini, int meio, int valor){
   Tfila *aux1, *aux2, *aux3, *aux4;
   int a, b, i, j, *vet1, *vet2, c;
   a=meio-ini;
   b=valor-meio;
   vet1=(int*)malloc(a*sizeof(int));
   vet2=(int*)malloc(b*sizeof(int));
   aux1=procura(fila, ini);
   aux2=procura(fila, meio);
   aux3=procura(fila, valor);
   aux4=aux1;
   for(i=0;i<a;i++){
     if(aux4!=aux2){
       vet1[i]=aux4->valor;
       aux4=aux4->prox;
     }
   }
   for(i=0;i<b;i++){
     if(aux2!=aux3){
       vet2[i]=aux2->valor;
       aux2=aux2->prox;
     }
   }
   i=0;
   j=0;
  for(c=0;i<valor;c++){
   if(vet1[j])
  }
 }
void MergeS(Tfila *fila,int ini, int valor, int *c){
  int meio;
  
  if(ini<valor){
    *c+=1; 
    meio=(ini + valor)/2;
    MergeS(fila, ini, meio, c);
    MergeS(fila, meio+1, valor, c);
    Merge(fila, ini, meio, valor);
}
 return;
}
int main(void) {
  int n, i, t, c=0;
  Tfila fila;
  scanf("%d", &n);
  for(i=0; i<n; i++){
    scanf("%d", &t);
    Novoblo(&fila, t);
  }
  MergeS(&fila,0,n, &c);
  return 0;
}