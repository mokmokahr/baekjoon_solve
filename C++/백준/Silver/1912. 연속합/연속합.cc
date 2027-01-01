#include <iostream>
#include <vector>
using namespace std;

vector<int> dp;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N;
    cin>>N;
    int max = -1001;
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        if(i>0 && dp[i-1]>0) {
            dp.push_back(a+dp[i-1]);
        }
        else{
            dp.push_back(a);
        }
        if(max<dp[i]) max = dp[i];
    }
    cout<<max;

}