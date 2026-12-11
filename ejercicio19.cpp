#include <iostream>
using namespace std;
int main() {
    float a,b,c;
    cin>>a>>b>>c;
    if (a+b>c  && a+c>b && b+c>a) {
        if (a==b && b==c) cout<<"equilatero"<<endl;
        else if (a==b || a==c || b==c) cout<<"isosceles"<<endl;
        else cout<<"escaleno"<<endl;
    } else {
        cout<<"invalido";
    }
    return 0;
}