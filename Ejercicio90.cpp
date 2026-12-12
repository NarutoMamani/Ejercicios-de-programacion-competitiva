#include <iostream>
using namespace std;
 
struct estudiante{
    int codigo;
    string nombre;
    float nota;
};
 
int main() {
    int n,op,cod;
    string nom;
    float nt;
    bool e;
    estudiante s[100];
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> s[i].codigo >> s[i].nombre >> s[i].nota;
    };
    do{
        cout << "1. codigo  2. nombre  3. nota  0. salir" << endl;
        cin >> op;
        e=false;
        switch(op){
            case 1:
                cin >> cod;
                for(int i=0; i<n; i++){
                    if(s[i].codigo==cod){
                        cout << s[i].codigo << " " << s[i].nombre << " " << s[i].nota << endl;
                        e=true;
                    }
                };
                break;
            case 2:
                cin >> nom;
                for(int i=0; i<n; i++){
                    if(s[i].nombre==nom){
                        cout << s[i].codigo << " " << s[i].nombre << " " << s[i].nota << endl;
                        e=true;
                    }
                };
                break;
            case 3:
                cin >> nt;
                for(int i=0; i<n; i++){
                    if(s[i].nota==nt){
                        cout << s[i].codigo << " " << s[i].nombre << " " << s[i].nota << endl;
                        e=true;
                    }
                };
                break;
        }
        if(op>=1 && op<=3 && !e)
            cout << "no se encontro" << endl;
    }while(op!=0);
    return 0;
}