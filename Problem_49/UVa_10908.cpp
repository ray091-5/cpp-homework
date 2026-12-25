#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int m, n, q;
        cin >> m >> n >> q;
        vector<string> a(m);
        for(int i = 0;i < m;i++){
            cin >> a[i];
        }
        cout << m << " " << n << " " << q << "\n";
        while(q--){
            int r, c;
            cin >> r >> c;
            int k = 0;
            bool ok = true;
            while(ok){
                k++;
                if(r - k < 0 || r + k >= m || c - k < 0 || c + k >= n){
                    break;
                }
                for(int i = r - k;i <= r + k;i++){
                    for(int j = c - k;j <= c + k;j++){
                        if(a[i][j] != a[r][c]){
                            ok = false;
                        }
                    }
                }
                if(!ok){
                    break;
                }
            }
            cout << 2 * k - 1 << "\n";
        }
    }
}
