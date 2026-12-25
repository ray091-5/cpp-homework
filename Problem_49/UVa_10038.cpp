#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin >> n){
        vector<int> a(n), seen(n, 0);
        for(int i = 0;i < n;i++){
            cin >> a[i];
        }
        bool ok = true;
        for(int i = 1;i < n;i++){
            int d = abs(a[i] - a[i - 1]);
            if(d < 1 || d >= n || seen[d] == 1){
                ok = false;
                break;
            }
            seen[d] = 1;
        }
        if(ok){
            cout << "Jolly\n";
        }
        else{
            cout << "Not jolly\n";
        }
    }
}
