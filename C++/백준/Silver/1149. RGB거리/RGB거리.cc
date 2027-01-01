#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    vector<int> dp(4);
    vector<int> tmp(4);
    int N;
    int min = 1000001;
    cin>>N;
    cin>>tmp[1]>>tmp[2]>>tmp[3];
    for(int k = 1; k<N; k++){
        cin>>dp[1]>>dp[2]>>dp[3];
        int submin = (tmp[1]>tmp[2])?((tmp[2]>tmp[3])?3:2):((tmp[1]>tmp[3])?3:1);
        int nextmin = (tmp[1]>tmp[2])?((tmp[2]>tmp[3])?2:(tmp[1]>tmp[3])?3:1):((tmp[1]>tmp[3])?1:(tmp[2]<tmp[3])?2:3);
        for(int i = 1; i<=3; i++){
            if(submin == i){
                dp[i] +=tmp[nextmin];
            }else{
                dp[i] +=tmp[submin];
            }
        }
        for(int i = 0; i<3; i++){
            tmp[i+1] = dp[i+1];
        }
    }
    for(int i = 0; i<3; i++){
        if(min>dp[i+1]) min = dp[i+1];
    }

    cout<<min;
}