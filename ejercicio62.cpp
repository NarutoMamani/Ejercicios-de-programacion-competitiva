#include <iostream>
using namespace std;

int main() {
    int f,c;
    cin>>f>>c;
    int a[f][c], b[f][c], r[f][c];

    for (int i=0;i<f;i++) {
        for (int j=0;j<c;j++) {
            cin >>a[i][j];
        }
    }
    for (int i=0;i<f;i++) {
        for (int j=0;j<c;j++) {
            cin >>b[i][j];
        }
    }

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            r[i][j] = a[i][j] + b[i][j];
        }
    }

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            cout << r[i][j] << " ";
        }
        cout<<endl;
    }

    return 0;
}
