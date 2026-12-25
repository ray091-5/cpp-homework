#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    map<string, int> cnt;
    while(n--){
        string country, name;
        cin >> country;
        getline(cin, name);
        cnt[country]++;
    }
    for(auto x : cnt){
        cout << x.first << " " << x.second << "\n";
    }
}
