#include<bits/stdc++.h>
using namespace std;
long long pos(long long x, long long y){
    long long k = x + y;
    return k * (k + 1) / 2 + x;
}
int main(){
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++){
        long long a, b, c, d;
        cin >> a >> b >> c >> d;
        cout << "Case " << i << ": " << pos(c, d) - pos(a, b) << "\n";
    }
}
