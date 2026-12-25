#include<bits/stdc++.h>
using namespace std;
int m;
bool cmp(int a, int b){
    if(a % m != b % m){
        return a % m < b % m;
    }
    bool oddA = (a % 2 != 0);
    bool oddB = (b % 2 != 0);
    if(oddA != oddB){
        return oddA;
    }
    if(oddA){
        return a > b;
    }
    return a < b;
}
int main(){
    int n;
    while(cin >> n >> m){
        cout << n << " " << m << "\n";
        if(n == 0 && m == 0){
            break;
        }
        vector<int> a(n);
        for(int i = 0;i < n;i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end(), cmp);
        for(int i = 0;i < n;i++){
            cout << a[i] << "\n";
        }
    }
}
