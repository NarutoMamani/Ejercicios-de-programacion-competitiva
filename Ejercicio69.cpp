#include <iostream>
using namespace std;
int main() {
    int n,m[10][10];
    bool sim=true;
    cin >> n;
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> m[i][j];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(m[i][j]!=m[j][i])
                sim=false;
        };
    };
    if(sim)
        cout << "es simetrica";
    else
        cout << "no es simetrica";
    return 0;
}