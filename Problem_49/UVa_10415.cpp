#include<bits/stdc++.h>
using namespace std;
int main(){
    map<char, string> f;
    f['c'] = "0111001111";
    f['d'] = "0111001110";
    f['e'] = "0111001100";
    f['f'] = "0111001000";
    f['g'] = "0111000000";
    f['a'] = "0110000000";
    f['b'] = "0100000000";
    f['C'] = "0010000000";
    f['D'] = "1111001110";
    f['E'] = "1111001100";
    f['F'] = "1111001000";
    f['G'] = "1111000000";
    f['A'] = "1110000000";
    f['B'] = "1100000000";
    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        int cnt[10] = {0};
        string last = "0000000000";
        for(int i = 0;i < s.length();i++){
            if(!isalpha(s[i])){
                continue;
            }
            string now = f[s[i]];
            for(int j = 0;j < 10;j++){
                if(now[j] == '1' && last[j] == '0'){
                    cnt[j]++;
                }
            }
            last = now;
        }
        for(int j = 0;j < 10;j++){
            if(j > 0){
                cout << " ";
            }
            cout << cnt[j];
        }
        cout << "\n";
    }
}
