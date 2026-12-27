#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<vector<int>> v(9,vector<int> (9));
vector<vector<int>> v1(9,vector<int> (9,0));
vector<vector<int>> v2(9,vector<int> (9,0));
vector<vector<int>> v3(9,vector<int> (9,0));
vector<pair<int,int>> zeros;

int solve(int N,int cnt, vector<vector<int>>& v){
    
    if(N == cnt) return 0;
    int i = zeros[cnt].first;
    int j = zeros[cnt].second;
    for(int k = 1; k<10; k++){
        if(v1[i][k-1] || v2[j][k-1] || v3[i/3+(j/3)*3][k-1]) continue;
        v[i][j] = k;
        v1[i][k-1] = 1;
        v2[j][k-1] = 1;
        v3[i/3+(j/3)*3][k-1] = 1;
        if(solve(N,cnt+1, v) == 0) return 0;
        v[i][j] = 0;
        v1[i][k-1] = 0;
        v2[j][k-1] = 0;
        v3[i/3+(j/3)*3][k-1] = 0;
    }
    return 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    for(int i = 0; i<9; i++){
        for(int j = 0; j<9; j++){
            cin>>v[i][j];
            int k = v[i][j];
            if(v[i][j] == 0) zeros.push_back({i,j});
            else{
                v1[i][k-1] = 1;
                v2[j][k-1] = 1;
                v3[i/3+(j/3)*3][k-1] = 1;
            }
        }
    }
    
    solve(zeros.size(),0, v);

    for(int i = 0; i<9; i++){
        for(int j = 0; j<9; j++){
            cout<<v[i][j]<<" ";
        }
        cout<<"\n";
    }

}   