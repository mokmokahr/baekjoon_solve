#include <iostream>
#include <vector>
#include <map>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N,cnt = 0;
    cin>>N;
    while(N--){
        long long a;
        cin>>a;
        cnt = 0;
        vector<int> v(a);
        v[0] = 1;
        for(int i = 2; i*i<=a;i++){
            if(v[i-1] == 1) continue;
            for(int k = 2; k<=a/i; k++){
                v[i*k-1] = 1;
            }
        }
        
        for(int i = 1; i<=a/2; i++){
            if(v[i-1] != 1 && v[a-i-1] != 1){
                cnt++;
            }
        }
        
        cout<<cnt<<"\n";
    }
}