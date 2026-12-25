#include<bits/stdc++.h>
using namespace std;
int main(){
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    string week[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int t;
    cin >> t;
    while(t--){
        int m, d;
        cin >> m >> d;
        for(int i = 0;i < m - 1;i++){
            d += days[i];
        }
        cout << week[(d + 4) % 7] << "\n";
    }
}
