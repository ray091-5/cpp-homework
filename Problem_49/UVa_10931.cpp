#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin >> n && n != 0){
        string s = "";
        int cnt = 0;
        while(n > 0){
            s = to_string(n % 2) + s;
            cnt += n % 2;
            n /= 2;
        }
        cout << "The parity of " << s << " is " << cnt << " (mod 2).\n";
    }
}
