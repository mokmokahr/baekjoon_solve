#include <iostream>
using namespace std;
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    a = a*d+b*c;
    b = b*d;
    int a1 = a,b1 = b;
    if(b>a){
        int tmp = b;
        b = a;
        a = tmp;
    }
    int r;
    while(r = a%b){
        a = b;
        b = r;
    }
    cout<<a1/b<<" "<<b1/b;
    return 0;
}