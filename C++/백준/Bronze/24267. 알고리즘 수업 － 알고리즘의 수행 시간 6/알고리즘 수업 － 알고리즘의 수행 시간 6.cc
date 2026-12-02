#include <iostream>
using namespace std;
int main()
{
    long long N;
    long long ans = 0;
    cin>>N;
    for(int i = 0; i<N-2; i++){
        ans+=(i+1)*(N-2-i);
    }
    cout<<ans<<"\n"<<3;
    return 0;
}