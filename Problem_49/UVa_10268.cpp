#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1, s2;
    while(getline(cin, s1) && getline(cin, s2)){
        long long x = stoll(s1);
        stringstream ss(s2);
        vector<long long> a;
        long long k;
        while(ss >> k){
            a.push_back(k);
        }
        long long sum = 0;
        int n = (int)a.size() - 1;
        for(int i = 0;i < n;i++){
            sum = sum * x + a[i] * (n - i);
        }
        cout << sum << "\n";
    }
}
