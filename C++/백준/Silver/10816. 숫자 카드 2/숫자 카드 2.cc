#include <iostream>
#include <map>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    long long N;
    cin>>N;
    map<long long,int> mp;
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        mp[a]++;
    }
    long long M;
    cin>>M;
    for(int i = 0; i<M; i++){
        int a;
        cin>>a;
        if(mp.find(a) != mp.end()){
            cout<<mp[a]<<" ";
        }else cout<<0<<" ";
    }
}