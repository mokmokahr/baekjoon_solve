#include <iostream>
#include <vector>
using namespace std;
int main()
{
    long long a,b;
    cin>>a>>b;
    
    for(long long k = a;k<=b; k++){
        if(k == 1){
            continue;
        }else if(k<4){
            cout<<k<<"\n";
            continue;
        }
        for(long long j = 2; j*j<=k; j++){
            if(k%j == 0) break;
            if((j+1)*(j+1)>k){
                cout<<k<<"\n";
                break;
            }
        }
    }
}