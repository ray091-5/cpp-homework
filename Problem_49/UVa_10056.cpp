#include<bits/stdc++.h>
using namespace std;
int main(){
    int s;
    cin >> s;
    while(s--){
        int n, k;
        double p;
        cin >> n >> p >> k;
        double ans = 0;
        if(p > 0){
            ans = p * pow(1 - p, k - 1) / (1 - pow(1 - p, n));
        }
        cout << fixed << setprecision(4) << ans << "\n";
    }
}
