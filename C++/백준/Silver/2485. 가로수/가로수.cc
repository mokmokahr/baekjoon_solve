#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int N;
    cin>>N;
    vector<long long> v(N);
    cin>>v[0]>>v[1];
    long long prev = v[1]-v[0],now;
    long long r,a,b;
    for(int i = 2; i<N; i++){
        cin>>v[i];
        if(b == 1) continue;
        now = v[i]-v[i-1];
        a=prev,b=now;
        while(r = a%b){
            a = b;
            b = r;
        }
        prev = b;
        
    }
    cout<<((v[N-1]-v[0])/b)+1-N;
}