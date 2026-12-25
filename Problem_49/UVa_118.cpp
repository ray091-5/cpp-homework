#include<bits/stdc++.h>
using namespace std;
int main(){
    int mx, my;
    cin >> mx >> my;
    bool scent[51][51] = {false};
    string dirs = "NESW";
    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};
    int x, y;
    char c;
    string s;
    while(cin >> x >> y >> c >> s){
        int d = dirs.find(c);
        bool lost = false;
        for(int i = 0;i < s.length() && !lost;i++){
            if(s[i] == 'L'){
                d = (d + 3) % 4;
            }
            else if(s[i] == 'R'){
                d = (d + 1) % 4;
            }
            else{
                int nx = x + dx[d];
                int ny = y + dy[d];
                if(nx >= 0 && nx <= mx && ny >= 0 && ny <= my){
                    x = nx;
                    y = ny;
                }
                else if(!scent[x][y]){
                    scent[x][y] = true;
                    lost = true;
                }
            }
        }
        cout << x << " " << y << " " << dirs[d];
        if(lost){
            cout << " LOST";
        }
        cout << "\n";
    }
}
