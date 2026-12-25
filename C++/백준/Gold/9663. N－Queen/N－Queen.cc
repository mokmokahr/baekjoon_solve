#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int N,cnt = 0;
vector<int> v1,v2,v3;

int res(int n){
    if(n == 0){
        cnt++;
    }else{
        int i = N-n;
        for(int j = 0; j<N; j++){
            if(v3[j] == 1 || v1[i+j] == 1 || v2[i-j+N-1] == 1) continue;
            v1[i+j] = 1;
            v2[i-j+N-1] = 1;
            v3[j] = 1;
            res(n-1);
            v1[i+j] = 0;
            v2[i-j+N-1] = 0;
            v3[j] = 0;
        }
    }
    return cnt;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>N;
    v1.assign(2*N,0);
    v2.assign(2*N,0);
    v3.assign(2*N,0);
    cout<<res(N);

}   