#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<string> v;
    string s;
    int len = 0;
    while(getline(cin, s)){
        if(s != "" && s.back() == '\r'){
            s.pop_back();
        }
        v.push_back(s);
        len = max(len, (int)s.length());
    }
    for(int j = 0;j < len;j++){
        for(int i = (int)v.size() - 1;i >= 0;i--){
            if(j < v[i].length()){
                cout << v[i][j];
            }
            else{
                cout << " ";
            }
        }
        cout << "\n";
    }
}
