#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int c;
    cin>>c;
    int n0;
    cin>>n0;
    if(a-c>0){
        cout<<0;
    }else{
        if(a*n0+b > c*n0){
            cout<<0;
        }else cout<<1;
    }
    return 0;
}