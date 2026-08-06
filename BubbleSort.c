#include <stdio.h>
#include <stdlib.h>
void Bubble(int* vet, int n){
int t, i, j;
for(i=0;i<n;i++){
  for(j=0;j<n-i-1;j++){
    if (vet[j]>vet[j+1]){
      t=vet[j+1];
      vet[j+1]=vet[j];
      vet[j]=t;
      }
    }
  }
}
void insert(int* vet, int n){
  int *t, i;
  t=(int*)malloc(n*sizeof(int));
  t[0]=vet[0];
  for(i=1;i<n;i++){
    if(vet)
  }
}
int Comparavet(int*vet1, int*vet2, int n){
  int cont=0, i;
  for(i=0; i<n;i++){
    
    if(vet1[i]>=vet2[i]){
      
      return 0;
      
    }
  }
  return 1;
}
int main(void) {
int n, *vac, *vir, i;
  scanf("%d", &n);
  vac=(int*)malloc(n*sizeof(int));
  vir=(int*)malloc(n*sizeof(int));
  for(i=0; i<n; i++){
    scanf("%d", &vir[i]);
  }
  for(i=0; i<n; i++){
    scanf("%d", &vac[i]);
  }
  Bubble(vir,n);
  Bubble(vac,n);
  i=Comparavet(vir, vac, n);
  
  if(i==1){
    printf("sim");
  }
  else(printf("nao"));
  free(vac);
  free(vir);
  return 0;
}