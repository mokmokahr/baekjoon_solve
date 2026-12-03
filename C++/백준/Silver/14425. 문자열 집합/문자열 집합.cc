
#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N,M;
    int cnt = 0;
    cin>>N>>M;
    map<string,int> mp;
    for(int i = 0; i<N; i++){
        string s;
        cin>>s;
        mp[s] = 1;
    }
    for(int i = 0; i<M; i++){
        string s;
        cin>>s;
        if(mp.find(s) != mp.end()) cnt++;
    }
    cout<<cnt;
    
    return 0;
}