#include <iostream>
using namespace std;
 
int main() {
    int n,a[100],b[100],c[100],d[100],aux,x,j,mn;
    int cb=0,cs=0,ci=0;
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> a[i];
        b[i]=a[i];
        c[i]=a[i];
        d[i]=a[i];
    };
    for(int i=0; i<n-1; i++){
        for(int k=0; k<n-1-i; k++){
            cb++;
            if(b[k]>b[k+1]){
                aux=b[k];
                b[k]=b[k+1];
                b[k+1]=aux;
            }
        };
    };
    for(int i=0; i<n-1; i++){
        mn=i;
        for(int k=i+1; k<n; k++){
            cs++;
            if(c[k]<c[mn])
                mn=k;
        };
        aux=c[i];
        c[i]=c[mn];
        c[mn]=aux;
    };
    for(int i=1; i<n; i++){
        x=d[i];
        j=i-1;
        while (j>=0) {
            ci++;
            if(d[j]>x){
                d[j+1]=d[j];
                j--;
            }
            else
                break;
        };
        d[j+1]=x;
    };
    for(int i=0; i<n; i++)
        cout << d[i] <<" ";
    cout << endl;
    cout << "burbuja: " << cb << endl;
    cout << "seleccion: " << cs << endl;
    cout << "insercion: " << ci << endl;
    return 0;
}