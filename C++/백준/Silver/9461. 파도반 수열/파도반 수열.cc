#include <iostream>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;
        long long a = 0,b = 1,c = 1,d;
        for(int i = 0; i<N; i++){
            d = a+b;
            a =b;
            b = c;
            c = d;
        }
        cout<<a<<"\n";
    }
}