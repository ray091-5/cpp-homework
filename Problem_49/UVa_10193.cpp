#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++){
        string a, b;
        cin >> a >> b;
        int x = stoi(a, 0, 2);
        int y = stoi(b, 0, 2);
        if(__gcd(x, y) > 1){
            cout << "Pair #" << i << ": All you need is love!\n";
        }
        else{
            cout << "Pair #" << i << ": Love is not all you need!\n";
        }
    }
}
