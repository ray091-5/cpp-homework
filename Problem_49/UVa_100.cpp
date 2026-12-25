#include<bits/stdc++.h>
using namespace std;
int main(){
    int a, b;
    while(cin >> a >> b){
        int best = 0;
        for(int i = min(a, b);i <= max(a, b);i++){
            long long n = i;
            int cnt = 1;
            while(n != 1){
                if(n % 2 == 1){
                    n = 3 * n + 1;
                }
                else{
                    n /= 2;
                }
                cnt++;
            }
            best = max(best, cnt);
        }
        cout << a << " " << b << " " << best << "\n";
    }
}
