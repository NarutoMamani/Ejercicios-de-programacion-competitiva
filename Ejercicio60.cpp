#include <iostream>
using namespace std;
int main() {
    int n,m,a[100],b[100],c[200],t=0;
    bool esta;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    cin >> m;
    for(int i=0; i<m; i++)
        cin >> b[i];
    for(int i=0; i<n; i++){
        esta=false;
        for(int j=0; j<t; j++){
            if(c[j]==a[i])
                esta=true;
        };
        if(!esta){
            c[t]=a[i];
            t++;
        }
    };
    for(int i=0; i<m; i++){
        esta=false;
        for(int j=0; j<t; j++){
            if(c[j]==b[i])
                esta=true;
        };
        if(!esta){
            c[t]=b[i];
            t++;
        }
    };
    for(int i=0; i<t; i++){
        cout << c[i] <<" ";
    };
    return 0;
}