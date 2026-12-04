#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    long long N;
    cin>>N;
    unordered_map<long long,int> mp;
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
        auto it = mp.find(a);
        if(it != mp.end()){
            cout<<it->second<<" ";
        }else cout<<0<<" ";
    }
}