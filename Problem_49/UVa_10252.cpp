#include<bits/stdc++.h>
using namespace std;
int main(){
    string a, b;
    while(getline(cin, a) && getline(cin, b)){
        for(char c = 'a';c <= 'z';c++){
            int x = count(a.begin(), a.end(), c);
            int y = count(b.begin(), b.end(), c);
            cout << string(min(x, y), c);
        }
        cout << "\n";
    }
}
