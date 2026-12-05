#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int N;
    cin>>N;
    long long ans;
    long long a;
    for(int i = 0; i<N; i++){
        ans = 0;
        cin>>a;
        if(a<2) ans = 2;
        else if(a<4) ans = a;
        
        for(long long k = a;ans == 0; k++){
            for(long long j = 2; j*j<=k; j++){
                if(k%j == 0) break;
                if((j+1)*(j+1)>k) ans = k;
            }
        }
        cout<<ans<<"\n";
    }
}