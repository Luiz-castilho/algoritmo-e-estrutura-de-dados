#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void maxheapify(int*, int , int );
void heapsort(int*, int *, int );
int Eheapmax(int *, int);
void Bmaxheap(int *, int);
void maxheapify(int *vet, int i, int n){
  int d, e, max, troca, j;
  
  e= 2*i;
  d= 2*i+1;
  printf("\ne %d, d %d",e, d);
  if((e<=n)&&(vet[e]>vet[i])){
    max=e;
  }
  else max=i;
  if((d<=n)&&(vet[d]>vet[max])){
    max=d;
  }
  printf("\nvalor de i %d vet[max]: %d\n ordem:",i, vet[max]);
  for(j=1;j<=n;j++){
    printf(" %d",vet[j]);
  }
  if(max!=i){
    troca=vet[i];
    vet[i]=vet[max];
    vet[max]=troca;
    maxheapify(vet, max, n);
  }
}

void heapsort(int *saida, int *vet, int n){

  Bmaxheap(vet, n);
  
  while(n>0){
    saida[n]=Eheapmax(vet, n);
    n--;
  }
return;
}
void Bmaxheap(int *vet, int n){
  int i;
 
  for(i=1;i<=n/2;i++){
    maxheapify(vet, i, n);
  }
  maxheapify(vet, 1, n);
}
int Eheapmax(int *vet, int n){
  int max, fim;
  
  if(n<1){
    
  }
else{
max=vet[1];
vet[1]=vet[n];
n--;
maxheapify(vet,1, n);
return max;
}}
int main(void) {
  int n,s, *frases, *saida,i;
  char *chave;
  scanf("%d", &n);
  /*scanf("%d", &s);*/
  n=n+1;
  frases=(int*)malloc((n)*sizeof(int));
  for(i=1;i<n;i++){
    scanf("%d", &frases[i]);
  }
  saida=(int*)malloc((n)*sizeof(int));
  heapsort(saida, frases, n-1);
  for(i=1;i<n;i++){
    printf("  %d", saida[i]);
  }
  free(frases);
  free(chave);
  return 0;
}