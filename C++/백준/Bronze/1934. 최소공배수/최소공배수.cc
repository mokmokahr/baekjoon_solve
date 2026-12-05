#include <iostream>
using namespace std;
int main()
{
    int N;
    cin>>N;
    for(int i = 0; i<N; i++){
        int a,b;
        cin>>a>>b;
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
        cout<<(b1*a1)/(b*b)*b<<"\n";
    }
    return 0;
}