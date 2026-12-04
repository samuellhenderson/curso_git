#include <stdio.h>
#include <stdlib.h> // malloc, free

typedef struct lista{

    int chave;
    // proximo elemento da lista
    struct lista * prox;
    
} Lista;

Lista *cria_NO(int chave){
    
    Lista *novo = (Lista*)malloc(sizeof(Lista));
    
    if (!novo){

        printf("\nfalha de alocacao de memoria");
        exit(1); // fim programa anormal
        
    }
    novo->chave = chave;
    novo->prox = NULL;
    return novo;


}

Lista *inserir_ini(int chave, Lista *l){

    Lista *novo = cria_NO(chave);
    novo->prox = l; // ligou o novo com a lista l
    l = novo;
    return l;
}

void imprimir(Lista *lista){

    Lista *aux = lista;

    while (aux){

        printf("%d -> ", aux->chave);

        aux = aux->prox;
    }

    return 0;
}

void imprimir_rec(Lista *lista){

    if (lista != NULL){
        printf("%d ->", lista->chave);

        imprimir_rec(lista->prox);

    }

    return 0;
}

Lista *Excluir(Lista *l, int chave){

    Lista *aux = l, *ant = NULL;
    if(aux != NULL){

        if (aux->chave == chave){

            l = aux->prox;
            free(aux); return l;
        }
        while (aux && aux->chave != chave){

            ant = aux;
            aux = aux->prox;
        }
        ant->prox = aux->prox;
        free(aux);
    }
    return l;
    
}


int main(){
    
    Lista *lista = NULL; // cria uma lista vazia lista = cria_list();
    
    lista = inserir_ini(2, lista);
    lista = inserir_ini(3, lista);

    imprimir(lista);
    
    lista = Excluir(lista, 2);
    imprimir(lista);  
    
    return 0;
}
