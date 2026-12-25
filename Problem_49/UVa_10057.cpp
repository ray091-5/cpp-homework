#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    while(cin >> n){
        vector<int> a(n);
        for(int i = 0;i < n;i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        int lo = a[(n - 1) / 2];
        int hi = a[n / 2];
        int cnt = 0;
        for(int i = 0;i < n;i++){
            if(a[i] >= lo && a[i] <= hi){
                cnt++;
            }
        }
        cout << lo << " " << cnt << " " << hi - lo + 1 << "\n";
    }
}
