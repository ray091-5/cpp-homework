#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    for(int k = 1;k <= t;k++){
        char c;
        int n;
        cin >> c >> c >> n;
        vector<long long> a(n * n);
        for(int i = 0;i < n * n;i++){
            cin >> a[i];
        }
        bool ok = true;
        for(int i = 0;i < n * n;i++){
            if(a[i] < 0 || a[i] != a[n * n - 1 - i]){
                ok = false;
            }
        }
        if(ok){
            cout << "Test #" << k << ": Symmetric.\n";
        }
        else{
            cout << "Test #" << k << ": Non-symmetric.\n";
        }
    }
}
