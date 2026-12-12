#include <iostream>
using namespace std;
 
void invertir(string s, int i){
    if(i<0)
        return;
    cout << s[i];
    invertir(s,i-1);
}
 
int main() {
    string s;
    getline(cin,s);
    invertir(s,s.length()-1);
    return 0;
}