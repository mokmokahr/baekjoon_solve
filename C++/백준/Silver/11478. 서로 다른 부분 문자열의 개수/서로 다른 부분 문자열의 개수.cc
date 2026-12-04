#include <iostream>
#include <set>
#include <string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin>>s;
    
    set<string> ss;
    int len = s.size();
    for(int i = 0; i<len; i++){
       for(int j = 1; j<len-i+1; j++){
           ss.insert(s.substr(i,j));
       }
    }
    cout<<ss.size();
    
}