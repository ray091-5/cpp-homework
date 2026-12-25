#include<bits/stdc++.h>
using namespace std;
int ones(int n){
    int cnt = 0;
    while(n > 0){
        cnt += n % 2;
        n /= 2;
    }
    return cnt;
}
int main(){
    int t;
    cin >> t;
    while(t--){
        int m;
        cin >> m;
        int b1 = ones(m), b2 = 0;
        while(m > 0){
            b2 += ones(m % 10);
            m /= 10;
        }
        cout << b1 << " " << b2 << "\n";
    }
}
