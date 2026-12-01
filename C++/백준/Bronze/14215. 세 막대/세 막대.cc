#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    int m = max(a,max(b,c));
    if(m< a+b+c-m) cout<<a+b+c;
    else{
        int res = a+b+c-m;
        cout<<res*2-1;
    }
    return 0;
}