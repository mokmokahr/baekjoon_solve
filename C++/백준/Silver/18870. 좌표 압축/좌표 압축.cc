
#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin>>N;
    vector<int> v1,v2;
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        v2.push_back(a);
        v1.push_back(a);
    }
    sort(v2.begin(),v2.end());
    v2.erase(unique(v2.begin(),v2.end()),v2.end());
    
    for(int i = 0; i<N; i++){
        cout<<lower_bound(v2.begin(),v2.end(),v1[i])-v2.begin()<<" ";
    }
    return 0;
}