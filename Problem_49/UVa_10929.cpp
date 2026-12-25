#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(cin >> s && s != "0"){
        int r = 0;
        for(int i = 0;i < s.length();i++){
            r = (r * 10 + s[i] - '0') % 11;
        }
        if(r == 0){
            cout << s << " is a multiple of 11.\n";
        }
        else{
            cout << s << " is not a multiple of 11.\n";
        }
    }
}
