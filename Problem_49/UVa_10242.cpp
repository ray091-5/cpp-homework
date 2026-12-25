#include<bits/stdc++.h>
using namespace std;
int main(){
    double x[4], y[4];
    while(cin >> x[0] >> y[0]){
        for(int i = 1;i < 4;i++){
            cin >> x[i] >> y[i];
        }
        if(x[0] == x[2] && y[0] == y[2]){
            swap(x[0], x[1]);
            swap(y[0], y[1]);
        }
        else if(x[0] == x[3] && y[0] == y[3]){
            swap(x[0], x[1]);
            swap(y[0], y[1]);
            swap(x[2], x[3]);
            swap(y[2], y[3]);
        }
        else if(x[1] == x[3] && y[1] == y[3]){
            swap(x[2], x[3]);
            swap(y[2], y[3]);
        }
        cout << fixed << setprecision(3) << x[0] + x[3] - x[1] << " " << y[0] + y[3] - y[1] << "\n";
    }
}
