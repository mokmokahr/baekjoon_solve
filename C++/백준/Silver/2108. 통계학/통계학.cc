#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
using namespace std;

bool compare(pair<int,int> a, pair<int,int> b){
    if(a.first == b.first){
        return a.second<b.second;
    }
    return a.first>b.first;
}

int main(){
    int N,max = -4000, min = 4000;
    cin>>N;
    vector<int> v;
    vector<pair<int,int>> mapv;
    map<int,int> m;
    double sum = 0;
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        v.push_back(a);
        sum +=a;
        m[a]++;
        if(max<a) max = a;
        if(min>a) min = a;
    }
    for(auto &x:m){
        mapv.push_back({x.second,x.first});
    }
    sort(mapv.begin(),mapv.end(),compare);
    sort(v.begin(),v.end());
    cout<<(int)round(sum/N)<<"\n";
    cout<<v[N/2];
    cout<<"\n";
    if(mapv[0].first == mapv[1].first) cout<<mapv[1].second<<"\n";
    else cout<<mapv[0].second<<"\n";
    
    cout<<max-min;
    return 0;

}