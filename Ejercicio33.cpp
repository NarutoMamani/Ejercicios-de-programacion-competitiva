#include <iostream>
using namespace std;
int main() {
    int n,c,t=0;
    cin >> n;
    for(int k=2; k<=n; k++){
        c=0;
        for(int i=2; i<k; i++){
            if(k%i==0)
                c++;
        };
        if(c==0)
            t++;
    };
    cout << t << endl;
    return 0;
}