#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    for(int k = 1;k <= t;k++){
        if(k > 1){
            cout << "\n";
        }
        cout << "Case " << k << ":\n";
        int cost[36];
        for(int i = 0;i < 36;i++){
            cin >> cost[i];
        }
        int q;
        cin >> q;
        while(q--){
            int n;
            cin >> n;
            int sum[37];
            int best = INT_MAX;
            for(int b = 2;b <= 36;b++){
                int m = n;
                sum[b] = cost[m % b];
                m /= b;
                while(m > 0){
                    sum[b] += cost[m % b];
                    m /= b;
                }
                best = min(best, sum[b]);
            }
            cout << "Cheapest base(s) for number " << n << ":";
            for(int b = 2;b <= 36;b++){
                if(sum[b] == best){
                    cout << " " << b;
                }
            }
            cout << "\n";
        }
    }
}
