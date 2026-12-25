#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, p;
        cin >> n >> p;
        vector<int> day(n + 1, 0);
        while(p--){
            int h;
            cin >> h;
            for(int i = h;i <= n;i += h){
                day[i] = 1;
            }
        }
        int sum = 0;
        for(int i = 1;i <= n;i++){
            if(day[i] == 1 && i % 7 != 6 && i % 7 != 0){
                sum++;
            }
        }
        cout << sum << "\n";
    }
}
