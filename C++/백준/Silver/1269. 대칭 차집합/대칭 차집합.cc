#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    unordered_map<int,int> mp;
    int N,M;
    cin>>N>>M;
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        mp[a] = 1;
    }
    int cnt = 0;
    for(int i = 0; i<M; i++){
        int a;
        cin>>a;
        if(mp.find(a) != mp.end()){
            cnt++;
        }
    }
    cout<<M+N-cnt*2;
}