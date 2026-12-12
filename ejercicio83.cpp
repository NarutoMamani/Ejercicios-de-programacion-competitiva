#include <iostream>
using namespace std;

int main() {
    int n, x, m;
    cin >>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cin >> x;

    int izq=0, der=n-1, pos=-1;
    while (izq<=der) {
        m = (izq+der)/2;
        if(a[m]==x){
            pos = m;
            break;
        }
        else{
            if (a[m]<x) {
                izq = m+1;
            }
            else {
                der = m-1;
            }
        }
    }

    if (pos!=-1) {
        cout <<pos<< endl;
    } else {
        cout <<"no encontrado"<< endl;
    }

    return 0;
}
