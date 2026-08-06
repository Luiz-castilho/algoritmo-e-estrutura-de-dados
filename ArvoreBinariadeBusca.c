#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct ar {
  int valor;
  char letra;
  struct ar *esq;
  struct ar *dir;
} NOarvore;
typedef NOarvore *TipoArvore;

TipoArvore InicializaArvore(TipoArvore);
TipoArvore BuscaArvore(TipoArvore, int);
void ImprimePre(TipoArvore, int);
void ImprimeIn(TipoArvore, int);
void ImprimePos(TipoArvore, int);
void Zerarstring(char *);
TipoArvore Removenoh(TipoArvore, int);
TipoArvore Max(TipoArvore);
int Pesquisar(TipoArvore, int);

int main() {
  TipoArvore arvore;
  int b, c, i = 0, p, j = 0, t = 0, k;
  char a[10], w;
  arvore = InicializaArvore(arvore);
  arvore = NULL;

  while (scanf("%s", a) != EOF) {
    t = 0;

    if ((a[0] == 'I') && (a[1]) == 0) {

      scanf("%d", &k);

      arvore = BuscaArvore(arvore, k);

      k = 0;
    }

    if ((a[0] == 'P') && (a[1] == 0)) {
      scanf("%d", &k);

      p = Pesquisar(arvore, k);

      if (p == 1) {
        printf("%d existe\n", k);
      } else {
        printf("%d nao existe\n", k);
      }

      k = 0;
    }
    if ((a[0] == 'R') && (a[1] == 0)) {
      scanf("%d", &k);

      arvore = Removenoh(arvore, k);

      k = 0;
    }

    if ((a[0] == 'P') && (a[1] == 'R')) {

      
      ImprimePre(arvore, t);
      printf("\n");
    }

    if ((a[0] == 'I') && (a[1] == 'N')) {
      ImprimeIn(arvore, t);
      printf("\n");
    }

    if ((a[0] == 'P') && (a[1] == 'O')) {
      ImprimePos(arvore, t);
      printf("\n");
    }
    for (i = 0; i < 10; i++) {

      if (a[i] != 10) {
        if ((int)a[i] == 32) {
          j++;
        }
        if (j == 0)
          b += (int)a[i];
        if ((j == 1) && ((int)a[i] != 0))
          k = a[i];
      }
    }

    getchar();
    Zerarstring(a);
  }

  return 0;
}

TipoArvore InicializaArvore(TipoArvore arvore) {
  arvore = NULL;

  return arvore;
}

TipoArvore BuscaArvore(TipoArvore arvore, int n) {
  NOarvore *noh;

  if (arvore == NULL) {

    noh = (TipoArvore)malloc(sizeof(NOarvore));
    noh->valor = n;

    noh->esq = NULL;
    noh->dir = NULL;
    return noh;

  } else {
    if (n > arvore->valor) {
      arvore->dir = BuscaArvore(arvore->dir, n);
    } else {
      arvore->esq = BuscaArvore(arvore->esq, n);
    }
    return arvore;
  }
}

void ImprimePre(TipoArvore arvore, int t) {
  char k;
  if (arvore != NULL) {
  
      
      printf("%d ", arvore->valor);
    

    ImprimePre(arvore->esq, t + 1);

    ImprimePre(arvore->dir, t + 1);
  }
}
void ImprimeIn(TipoArvore arvore, int t) {
  if (arvore != NULL) {

    ImprimeIn(arvore->esq, t + 1);
    printf("%d", arvore->valor);
    printf(" ");

    ImprimeIn(arvore->dir, t + 1);
  }
}
void ImprimePos(TipoArvore arvore, int t) {
  if (arvore != NULL) {

    ImprimePos(arvore->esq, t);

    ImprimePos(arvore->dir, t);

    printf("%d", arvore->valor);
    printf(" ");
  }
}

int Pesquisar(TipoArvore arvore, int c) {

  if (arvore == NULL) {
    return 0;
  }

  if (arvore->valor == c) {

    return 1;
  }
  if (arvore->valor > c) {

    Pesquisar(arvore->esq, c);
  } else {
    Pesquisar(arvore->dir, c);
  }

  return Pesquisar(arvore->dir, c) + Pesquisar(arvore->esq, c);
}
void Zerarstring(char c[]) {
  int i;
  for (i = 0; i < 10; i++) {
    c[i] = 0;
  }
  return;
}

TipoArvore Max(TipoArvore no) {
  if (no == NULL) {
    return NULL;
  } else if (no->dir == NULL) {
    return no;
  } else {
    return Max(no->dir);
  }
}

TipoArvore Removenoh(TipoArvore arvore, int n) {
  NOarvore *raiz;
  if (!arvore) {
    return NULL;
  }
  else if (arvore->valor > n) {
    arvore->esq = Removenoh(arvore->esq, n);
   
  }
  else if (arvore->valor < n) {
    arvore->dir = Removenoh(arvore->dir, n);
    
  }
  else if (arvore->dir && arvore->esq) {
    raiz = Max(arvore->esq);
    arvore->valor = raiz->valor;
    arvore->esq = Removenoh(arvore->esq, arvore->valor);
  } 
  else {
    raiz = arvore;
    if (arvore->esq==NULL) {
      arvore = arvore->dir;
    } else if (arvore->dir==NULL) {
      arvore = arvore->esq;
    }
    free(raiz);
  }

  return arvore;
}
