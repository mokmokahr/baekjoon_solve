#include <iostream>
#include <map>
using namespace std;
int main()
{
    int N,cnt = 0;
    cin>>N;
    map<string,int> mp;
    mp["ChongChong"] = 1;
    for(int i = 0; i<N; i++){
        string s1,s2;
        cin>>s1>>s2;
        if(mp.find(s1) != mp.end() || mp.find(s2) != mp.end()){
            mp[s1] = 1;
            mp[s2] = 1;
        }
    }
    cout<<mp.size();
    return 0;
}