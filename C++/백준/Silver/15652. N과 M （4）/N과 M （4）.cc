#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int N,M;
vector<int> path;

void res(int m){
    if(m == 0){
        for(int x:path){
            cout<<x<<" ";
        }
        cout<<"\n";
    }else{
        for(int i = 1; i<=N; i++){
            if(path.size() >0 && *(path.end() - 1)> i){
                continue;
            }
            path.push_back(i);
            res(m-1);
            path.pop_back();
        }
    }
    
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>N>>M;
    res(M);

}