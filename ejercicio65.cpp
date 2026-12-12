#include <iostream>
using namespace std;
int main()
{
    int f, c;
    cin >>f>>c;
    int a[f][c], b[c][f];

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            b[j][i] = a[i][j];
        }
    }

    for(int i=0;i<c;i++){
        for(int j=0;j<f;j++){
            cout<<b[i][j]<< " ";
        }
        cout << endl;
    }
    return 0;
}
