#include <iostream>
using namespace std;

int main() {
    double a, b;
    char o;
    cin >>a>>b;
    cin >> o;

    switch (o) {
        case '+':
            cout << a+b << endl;
            break;
        case '-':
            cout <<a-b << endl;
            break;
        case '*':
            cout << a*b << endl;
            break;
        case '/':
            if(b==0){
                cout<<"error"<<endl;
            }
            else {
                cout <<a/b<<endl;
            }
            break;
    }

    return 0;
}
