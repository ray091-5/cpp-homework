#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        long long s, d;
        cin >> s >> d;
        if(s < d || (s + d) % 2 == 1){
            cout << "impossible\n";
        }
        else{
            cout << (s + d) / 2 << " " << (s - d) / 2 << "\n";
        }
    }
}
