#include "sen.h"
int SenhaVazia(Filasen *filasenha) {
  if (filasenha->PrimeiraSenha == NULL) {
    return 1;
  } else {
    return 0;
  }
}
int IncializaSenha(Filasen *filasenha) {
  filasenha->PrimeiraSenha = NULL;
  filasenha->numero = 0;
  filasenha->senhas = 0;
}
int AdiconaSenha(Filasen *filasenha, char prio) {
  Fila *novasenha, *ptrAux;
  novasenha = (Fila *)malloc(sizeof(Fila));
  if (!(SenhaVazia(filasenha))) {
    ptrAux = filasenha->PrimeiraSenha;
    while (ptrAux->prox != NULL) {
      ptrAux = ptrAux->prox;
    }
    ptrAux->prox = novasenha;

  } else {
    filasenha->PrimeiraSenha = novasenha;
  }
  filasenha->numero++;
  filasenha->senhas++;
  novasenha->senha.numero = filasenha->numero;
  novasenha->senha.tipo = prio;
  return 1;
}

void PosicaoSenha(Filasen *filasenha) {
  Fila *ptrAux;

  if (!SenhaVazia(filasenha)) {
    ptrAux = filasenha->PrimeiraSenha;
    printf("\nA primeira senha da fila é %d, e sua prioridade é:%c",
           ptrAux->senha.numero, ptrAux->senha.tipo);
    return;
  } else {
    printf("\nNão há nenhuma senha");
    return;
  }
}

void ImprimeSenha(Filasen *filasenha) {
  Fila *ptrAux;
  int i = 1;
  ptrAux = filasenha->PrimeiraSenha;
  if (!SenhaVazia(filasenha)) {
    while (ptrAux != NULL) {
      printf("\n%d: Senha:%d Tipo:%c ", i, ptrAux->senha.numero,
             ptrAux->senha.tipo);
      ptrAux = ptrAux->prox;
      i++;
    }
    return;
  } else {
    printf("\nNão há senhas!");
    return;
  }
}
void RemoveSenha(Filasen *filasenha) {
  Fila *ptrAux, *ptrAux2;
  char t;
  int i;
  ptrAux = filasenha->PrimeiraSenha;
  if (!SenhaVazia(filasenha)) {
    srand(time(NULL));
    i = rand() % 5;
    if (i < 4) {
      t = 'p';
      ptrAux2 = ptrAux->prox;
      while (ptrAux2 != NULL) {

        if (ptrAux2->senha.tipo == t) {
          ptrAux->prox = ptrAux2->prox;
          printf("A senha retirada foi: %d de tipo:%c ", ptrAux2->senha.numero,
                 ptrAux2->senha.tipo);
          filasenha->PrimeiraSenha = ptrAux;
          free(ptrAux2);
          filasenha->senhas--;
          return;
        }
        ptrAux = ptrAux->prox;
        ptrAux2 = ptrAux->prox;
      }
      ptrAux = filasenha->PrimeiraSenha;
      filasenha->PrimeiraSenha = ptrAux->prox;
      printf("A senha retirada foi: %d de tipo:%c ", ptrAux->senha.numero,
             ptrAux->senha.tipo);

      filasenha->senhas--;
      free(ptrAux);

      return;
    }
    if (i == 4) {
      t = 'n';
      ptrAux2 = ptrAux->prox;
      while (ptrAux2 != NULL) {

        if (ptrAux2->senha.tipo == t) {
          ptrAux->prox = ptrAux2->prox;
          printf("A senha retirada foi: %d de tipo:%c ", ptrAux2->senha.numero,
                 ptrAux2->senha.tipo);
          free(ptrAux2);
          filasenha->PrimeiraSenha = ptrAux;
          filasenha->senhas--;
          return;
        }
        ptrAux = ptrAux->prox;
        ptrAux2 = ptrAux->prox;
      }
      ptrAux = filasenha->PrimeiraSenha;
      filasenha->PrimeiraSenha = ptrAux->prox;
      printf("A senha retirada foi: %d de tipo:%c ", ptrAux->senha.numero,
             ptrAux->senha.tipo);
      free(ptrAux);
      filasenha->senhas--;
      return;
    }

  } else {
    printf("\n Não há nenhuma senha");
    return;
  }
}