#include <iostream>
using namespace std;
 
int main() {
    int f,c,a[10][10],b[10][10],r[10][10];
    cin >> f >> c;
    for(int i=0; i<f; i++)
        for(int j=0; j<c; j++)
            cin >> a[i][j];
    for(int i=0; i<f; i++)
        for(int j=0; j<c; j++)
            cin >> b[i][j];
    for(int i=0; i<f; i++){
        for(int j=0; j<c; j++){
            r[i][j]=a[i][j]-b[i][j];
            cout << r[i][j] <<" ";
        };
        cout << endl;
    };
    return 0;
}