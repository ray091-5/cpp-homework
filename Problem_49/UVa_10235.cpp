#include<bits/stdc++.h>
using namespace std;
bool isP(int n){
    if(n < 2){
        return false;
    }
    for(int i = 2;i * i <= n;i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    while(cin >> n){
        string s = to_string(n);
        reverse(s.begin(), s.end());
        int r = stoi(s);
        if(!isP(n)){
            cout << n << " is not prime.\n";
        }
        else if(r != n && isP(r)){
            cout << n << " is emirp.\n";
        }
        else{
            cout << n << " is prime.\n";
        }
    }
}
