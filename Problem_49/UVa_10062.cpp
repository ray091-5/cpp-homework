#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    bool first = true;
    while(getline(cin, s)){
        if(!first){
            cout << "\n";
        }
        first = false;
        int cnt[128] = {0};
        for(int i = 0;i < s.length();i++){
            if(s[i] >= 32){
                cnt[(int)s[i]]++;
            }
        }
        for(int k = 1;k <= 1000;k++){
            for(int c = 127;c >= 32;c--){
                if(cnt[c] == k){
                    cout << c << " " << k << "\n";
                }
            }
        }
    }
}
