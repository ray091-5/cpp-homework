#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, t = 1;
    while(cin >> n){
        vector<int> a(n);
        bool ok = true;
        for(int i = 0;i < n;i++){
            cin >> a[i];
            if(a[i] < 1 || (i > 0 && a[i] <= a[i - 1])){
                ok = false;
            }
        }
        vector<int> sum;
        for(int i = 0;i < n;i++){
            for(int j = i;j < n;j++){
                sum.push_back(a[i] + a[j]);
            }
        }
        sort(sum.begin(), sum.end());
        for(int i = 1;i < sum.size();i++){
            if(sum[i] == sum[i - 1]){
                ok = false;
            }
        }
        if(ok){
            cout << "Case #" << t << ": It is a B2-Sequence.\n\n";
        }
        else{
            cout << "Case #" << t << ": It is not a B2-Sequence.\n\n";
        }
        t++;
    }
}
