#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> f = {1, 2};
    while(f.back() < 100000000){
        f.push_back(f[f.size() - 1] + f[f.size() - 2]);
    }
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << n << " = ";
        bool start = false;
        for(int i = (int)f.size() - 1;i >= 0;i--){
            if(n >= f[i]){
                n -= f[i];
                start = true;
                cout << 1;
            }
            else if(start){
                cout << 0;
            }
        }
        cout << " (fib)\n";
    }
}
