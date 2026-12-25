#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin >> n && n != 0){
        int top = 1, north = 2, west = 3;
        while(n--){
            string s;
            cin >> s;
            int old = top;
            if(s == "north"){
                top = 7 - north;
                north = old;
            }
            else if(s == "south"){
                top = north;
                north = 7 - old;
            }
            else if(s == "east"){
                top = west;
                west = 7 - old;
            }
            else{
                top = 7 - west;
                west = old;
            }
        }
        cout << top << "\n";
    }
}
