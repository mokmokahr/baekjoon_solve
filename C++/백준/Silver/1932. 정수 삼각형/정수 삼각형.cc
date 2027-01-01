#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N;
    cin>>N;
    vector<vector<int>> v(N,vector<int>(N));
    for(int i = 0; i<N; i++){
        for(int j = 0; j<i+1; j++){
            cin>>v[i][j];
        }
    }
    for(int i = N-1; i>0; i--){
        for(int j = 0;j<i; j++){
            v[i-1][j] += (v[i][j]>v[i][j+1])?v[i][j]:v[i][j+1];
        }
    }
    cout<<v[0][0];
}