#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    string s;
    getline(cin, s);
    t = stoi(s);
    getline(cin, s);
    for(int i = 0;i < t;i++){
        if(i > 0){
            cout << "\n";
        }
        map<string, int> cnt;
        int total = 0;
        while(getline(cin, s)){
            if(s != "" && s.back() == '\r'){
                s.pop_back();
            }
            if(s == ""){
                break;
            }
            cnt[s]++;
            total++;
        }
        for(auto x : cnt){
            cout << x.first << " " << fixed << setprecision(4) << x.second * 100.0 / total << "\n";
        }
    }
}
