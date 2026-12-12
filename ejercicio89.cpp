#include <iostream>
using namespace std;

int main() {
    int f, c, x;
    cin >>f>>c;
    int a[f][c];

    for(int i=0;i<f;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    cin >> x;

    int i=0, j=c-1, enc=0, rf=-1, rc=-1;
    while (i<f && j>=0) {
        if (a[i][j]==x) {
            rf = i;
            rc = j;
            enc = 1;
            break;
        }
        else{
            if (a[i][j]>x) {
                j--;
            }
            else {
                i++;
            }
        }
    }

    if(enc==1){
        cout <<rf<< " " <<rc<< endl;
    }
    else{
        cout <<"no encontrado"<<endl;
    }

    return 0;
}
