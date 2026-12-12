#include <iostream>
using namespace std;
 
struct nodo{
    int dato;
    nodo *sig;
};
 
void insertar(nodo *&lista, int x){
    nodo *nuevo=new nodo;
    nuevo->dato=x;
    nuevo->sig=NULL;
    if(lista==NULL)
        lista=nuevo;
    else{
        nodo *aux=lista;
        while (aux->sig!=NULL)
            aux=aux->sig;
        aux->sig=nuevo;
    }
}
 
void eliminar(nodo *&lista, int x){
    nodo *aux=lista,*ant=NULL;
    while (aux!=NULL && aux->dato!=x) {
        ant=aux;
        aux=aux->sig;
    };
    if(aux==NULL){
        cout << "no se encontro" << endl;
        return;
    }
    if(ant==NULL)
        lista=aux->sig;
    else
        ant->sig=aux->sig;
    delete aux;
}
 
void mostrar(nodo *lista){
    nodo *aux=lista;
    while (aux!=NULL) {
        cout << aux->dato <<" ";
        aux=aux->sig;
    };
    cout << endl;
}
 
int main() {
    nodo *lista=NULL;
    int op,x;
    do{
        cout << "1. insertar  2. eliminar  3. mostrar  0. salir" << endl;
        cin >> op;
        switch(op){
            case 1:
                cin >> x;
                insertar(lista,x);
                break;
            case 2:
                cin >> x;
                eliminar(lista,x);
                break;
            case 3:
                mostrar(lista);
                break;
        }
    }while(op!=0);
    while (lista!=NULL) {
        nodo *aux=lista;
        lista=lista->sig;
        delete aux;
    };
    return 0;
}