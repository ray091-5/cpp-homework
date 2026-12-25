#include<bits/stdc++.h>
using namespace std;
int main(){
    int cnt[26] = {0};
    int n;
    cin >> n;
    char c;
    while(cin >> c){
        if(isalpha(c)){
            cnt[toupper(c) - 'A']++;
        }
    }
    while(true){
        int best = 0;
        for(int i = 1;i < 26;i++){
            if(cnt[i] > cnt[best]){
                best = i;
            }
        }
        if(cnt[best] == 0){
            break;
        }
        cout << char('A' + best) << " " << cnt[best] << "\n";
        cnt[best] = 0;
    }
}
