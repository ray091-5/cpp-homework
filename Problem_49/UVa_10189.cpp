#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m, t = 1;
    while(cin >> n >> m){
        if(n == 0 && m == 0){
            break;
        }
        vector<string> a(n);
        for(int i = 0;i < n;i++){
            cin >> a[i];
        }
        if(t > 1){
            cout << "\n";
        }
        cout << "Field #" << t << ":\n";
        t++;
        for(int i = 0;i < n;i++){
            for(int j = 0;j < m;j++){
                if(a[i][j] == '*'){
                    cout << "*";
                    continue;
                }
                int cnt = 0;
                for(int x = i - 1;x <= i + 1;x++){
                    for(int y = j - 1;y <= j + 1;y++){
                        if(x >= 0 && x < n && y >= 0 && y < m && a[x][y] == '*'){
                            cnt++;
                        }
                    }
                }
                cout << cnt;
            }
            cout << "\n";
        }
    }
}
