#include <iostream>
using namespace std;
int main() {
    int n,a[100],x,pos=-1;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    cin >> x;
    for(int i=0; i<n; i++){
        if(a[i]==x){
            pos=i;
            break;
        }
    };
    if(pos==-1)
        cout << "no se encontro";
    else
        cout << "esta en la posicion " << pos;
    return 0;
}