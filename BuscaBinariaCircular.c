#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int Busca(int *c,int bus,int ini,int tam,int *recur){
  int k;

  k=floor((tam + ini)/2);
  
  if(c[k]==bus){
    return 0;
  }
  else{
    if(ini>tam){
      *recur=-1;
      return -1;
    }
  
    if(bus<c[k]){
      *recur+=1;
      return Busca(c, bus, ini, k-1, recur);
    }
     else if(bus>c[k]){
       *recur+=1;
      return Busca(c, bus, k+1, tam, recur);
    }
      
     
          }
  }


int main(void) {
  int tam, i, *c, bus, recur=0;
  
  scanf("%d", &tam);
  c=(int*)malloc(tam*sizeof(int));
  for(i=0; i<tam; i++){
    scanf("%d", &c[i]);
    
  }
  scanf("%d", &bus);
  
  Busca(c, bus, 0, tam-1, &recur);
  if(recur>=0){
    printf("%d", recur);
  }
  else{printf("%d nao foi encontrado", bus);}
  return 0;
}

