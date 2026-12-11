#include <iostream>
using namespace std;
int main() {
    int s=37,a;
    do{
        cin >> a;
        if(a<s)
            cout << "es mayor" << endl;
        else if(a>s)
            cout << "es menor" << endl;
    }while(a!=s);
    cout << "adivinaste";
    return 0;
}