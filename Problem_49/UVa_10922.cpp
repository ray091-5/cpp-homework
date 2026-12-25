#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(cin >> s && s != "0"){
        string m = s;
        int t = 0;
        int sum = 0;
        do{
            sum = 0;
            for(int i = 0;i < m.length();i++){
                sum += m[i] - '0';
            }
            m = to_string(sum);
            t++;
        }while(sum >= 10);
        if(sum == 9){
            cout << s << " is a multiple of 9 and has 9-degree " << t << ".\n";
        }
        else{
            cout << s << " is not a multiple of 9.\n";
        }
    }
}
