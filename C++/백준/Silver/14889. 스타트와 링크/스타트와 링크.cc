#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> v;
vector<int> start,link;
int m = 20000;
int N;

int solve(int idx,int ns,int nl){
    if(ns>N/2 || nl>N/2) return 0;
    if(ns == N/2 && nl == N/2){
        int ss = 0,ls =0;
        for(int i = 0; i<N/2; i++){
            
            for(int j = i+1; j<N/2; j++){
                int x = start[i];
                int y = start[j];
                ss += v[x][y]+v[y][x];
            }
        }
        

        for(int i = 0; i<N/2; i++){
            for(int j = i+1; j<N/2; j++){
                int x = link[i];
                int y = link[j];
                ls += v[x][y]+v[y][x];
            }
        }
        int sub = ss>ls?ss-ls:ls-ss;
        m = (m>sub)?sub:m;

    }
    start.push_back(idx);
    solve(idx+1,ns+1,nl);
    start.pop_back();

    link.push_back(idx);
    solve(idx+1,ns,nl+1);
    link.pop_back();

    return 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    
    cin>>N;
    v.resize(N,vector<int> (N));
    for(int i = 0; i<N; i++){
        for(int j = 0; j<N; j++){
            cin>>v[i][j];
        }
    }
    solve(0,0,0);
    cout<<m;
}