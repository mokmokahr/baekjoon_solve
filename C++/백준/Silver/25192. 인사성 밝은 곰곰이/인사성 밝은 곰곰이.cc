#include <iostream>
#include <map>
using namespace std;
int main()
{
    int N,cnt = 0;
    cin>>N;
    map<string,int> mp;
    for(int i = 0; i<N; i++){
        string s;
        cin>>s;
        if(s == "ENTER"){
            mp.clear();
        }else{
            if(mp[s] == 1) continue;
            else {
                cnt++;
                mp[s] = 1;
            }
        }
    }
    cout<<cnt;
    return 0;
}