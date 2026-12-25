#include<bits/stdc++.h>
using namespace std;
int main(){
    double s, a;
    string type;
    while(cin >> s >> a >> type){
        if(type == "min"){
            a /= 60;
        }
        if(a > 180){
            a = 360 - a;
        }
        double r = 6440 + s;
        double rad = a * acos(-1) / 180;
        cout << fixed << setprecision(6) << r * rad << " " << 2 * r * sin(rad / 2) << "\n";
    }
}
