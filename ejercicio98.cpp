#include <iostream>
using namespace std;

int main() {
    int f,c;
    cin>>f>>c;

    int **m = new int*[f];
    for (int i=0;i<f;i++) {
        m[i] = new int[c];
    }

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            cin >>m[i][j];
        }
    }

    for (int i=0;i<f;i++) {
        for (int j=0;j<c;j++) {
            cout << m[i][j] << " ";
        }
        cout<<endl;
    }

    for(int i=0;i<f;i++){
        delete[] m[i];
    }
    delete[] m;

    return 0;
}
