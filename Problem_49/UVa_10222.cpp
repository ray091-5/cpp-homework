#include<bits/stdc++.h>
using namespace std;
int main(){
    string key = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s;
    while(getline(cin, s)){
        for(int i = 0;i < s.length();i++){
            int p = key.find(tolower(s[i]));
            if(p >= 2){
                cout << key[p - 2];
            }
            else{
                cout << s[i];
            }
        }
        cout << "\n";
    }
}
