#include <stdio.h>
#include <stdlib.h>

typedef struct ar {
  int valor;
  int nivel;
  struct ar *esq;
  struct ar *dir;
} NOarvore;
typedef NOarvore *TipoArvore;

TipoArvore InicializaArvore(TipoArvore);
TipoArvore BuscaArvore(TipoArvore, int, int*);
int ArvoreV(TipoArvore);
TipoArvore Novonoh(int);
void ImprimeNivel(TipoArvore,int);
void DestroiArvore(TipoArvore);
int main() {
  TipoArvore arvore;
  int a, lv, lvm, b, c, i = 0, i2;
  
  scanf("%d", &a);
  
  if (a <= 1000) {
    while (a > 0) {
      i++;
      a--;
      arvore=InicializaArvore(arvore);
      scanf("%d", &b);
      lv=0;
      lvm=0;
      if((b <= 500) && (b >= 1)){
      while (b > 0) {
        b--;
        scanf("%d", &c);
        lv=0;
        arvore=BuscaArvore(arvore, c, &lv);
        if(lv>lvm){lvm=lv;}
        
      }
      printf("Case %d:\n", i);
      for(i2=0;i2<=lvm;i2++){
        ImprimeNivel(arvore, i2);
        }
        printf("\n\n");
      DestroiArvore(arvore);
        }
      }
      
      
    }
  return 0;
  }
  

TipoArvore InicializaArvore(TipoArvore arvore) {
  arvore=NULL;
  return arvore;
}
int ArvoreV(TipoArvore arvore) {
  if (arvore->valor==0) {
    return 1;
  }
  return 0;
}


  TipoArvore BuscaArvore(TipoArvore arvore, int n, int *lv) {
  NOarvore *noh;
   
  if (arvore==NULL) {
    
    arvore =   noh = (TipoArvore)malloc(sizeof(NOarvore));
    noh->valor = n;
    noh->esq = NULL;
    noh->dir = NULL;
    noh->nivel = *lv;
    return noh;
    
   
  } 
    else{
   if (n > arvore->valor) {
     *lv+=1;
    arvore->dir = BuscaArvore(arvore->dir, n, lv);
  } else  {
     *lv+=1;
    arvore->esq = BuscaArvore(arvore->esq, n, lv);
  }
   return arvore;   
      }
  
}
TipoArvore Novonoh(int n){
  TipoArvore noh;
  noh = (TipoArvore)malloc(sizeof(NOarvore));
    noh->valor = n;
    noh->esq = NULL;
    noh->dir = NULL;
  return noh;
}
void ImprimeNivel(TipoArvore arvore, int i){
   if(arvore!=NULL){
     if((i==arvore->nivel)){
       if(i==0){ printf("%d", arvore->valor);}
  
       else {printf(" %d", arvore->valor);}}
     
ImprimeNivel(arvore->esq, i);


ImprimeNivel(arvore->dir, i);
}}

void DestroiArvore(TipoArvore arvore){
  if(arvore!=NULL){ 
 

DestroiArvore(arvore->esq);

DestroiArvore(arvore->dir);
free(arvore);
}
}

