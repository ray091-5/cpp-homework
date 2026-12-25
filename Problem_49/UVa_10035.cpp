#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a, b;
    while(cin >> a >> b){
        if(a == 0 && b == 0){
            break;
        }
        int carry = 0, cnt = 0;
        while(a > 0 || b > 0){
            if(a % 10 + b % 10 + carry >= 10){
                carry = 1;
                cnt++;
            }
            else{
                carry = 0;
            }
            a /= 10;
            b /= 10;
        }
        if(cnt == 0){
            cout << "No carry operation.\n";
        }
        else if(cnt == 1){
            cout << "1 carry operation.\n";
        }
        else{
            cout << cnt << " carry operations.\n";
        }
    }
}
