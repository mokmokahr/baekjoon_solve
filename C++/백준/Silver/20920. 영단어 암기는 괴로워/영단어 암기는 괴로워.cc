#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(pair<int,string> a, pair<int,string> b){
    if(a.first == b.first){
        if(a.second.size() == b.second.size()){
            return a.second<b.second;
        }
        return a.second.size() > b.second.size();
    }
    return a.first>b.first;
}

int main()
{
    int N,M;
    cin>>N>>M;
    map<string,int> mp;
    vector<pair<int,string>> v;
    for(int i = 0; i<N; i++){
        string s;
        cin>>s;
        if(s.size() < M) continue;
        mp[s]++;
    }
    for(auto &x:mp){
        v.push_back({x.second,x.first});
    }
    sort(v.begin(),v.end(),compare);
    
    for(int i = 0; i<v.size(); i++){
        cout<<v[i].second<<"\n";
    }
    return 0;
}