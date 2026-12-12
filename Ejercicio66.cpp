#include <iostream>
using namespace std;
 
int main() {
    int n,m[10][10],s=0;
    cin >> n;
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            cin >> m[i][j];
    for(int i=0; i<n; i++){
        s=s+m[i][i];
    };
    cout << s << endl;
    return 0;
}