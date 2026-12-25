#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    while(cin >> n >> m){
        vector<int> a;
        a.push_back(n);
        if(n >= 2 && m >= 2){
            while(n % m == 0){
                n /= m;
                a.push_back(n);
            }
        }
        if(n == 1 && a.size() > 1){
            for(int i = 0;i < a.size();i++){
                if(i > 0){
                    cout << " ";
                }
                cout << a[i];
            }
            cout << "\n";
        }
        else{
            cout << "Boring!\n";
        }
    }
}
