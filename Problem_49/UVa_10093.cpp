#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(cin >> s){
        int sum = 0, big = 1;
        for(int i = 0;i < s.length();i++){
            int d = 0;
            if(isdigit(s[i])){
                d = s[i] - '0';
            }
            else if(isupper(s[i])){
                d = s[i] - 'A' + 10;
            }
            else if(islower(s[i])){
                d = s[i] - 'a' + 36;
            }
            sum += d;
            big = max(big, d);
        }
        int ans = 0;
        for(int n = big + 1;n <= 62;n++){
            if(sum % (n - 1) == 0){
                ans = n;
                break;
            }
        }
        if(ans == 0){
            cout << "such number is impossible!\n";
        }
        else{
            cout << ans << "\n";
        }
    }
}
