#include <iostream>
using namespace std;

int main() {
    int n, c=1;
    cin >>n;
    int a[n][n];

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            if(i==j){
                if(a[i][j]!=1){
                    c=0;
                }
            }
            else{
                if(a[i][j]!=0){
                    c=0;
                }
            }
        }
    }

    if(c==1){
        cout<<"es identidad"<<endl;
    }
    else{
        cout <<"no es identidad"<<endl;
    }

    return 0;
}
