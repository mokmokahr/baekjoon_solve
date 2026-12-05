#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int inp,cnt;
    cin>>inp;
    while(inp){
        cnt = 0;
        for(int i = inp+1;i<=2*inp; i++){
            for(int j = 1; j*j<=i; j++){
                if(j != 1 && i%j == 0) break;
                else if((j+1)*(j+1)>i) cnt++;
            }
        }
        cout<<cnt<<"\n";
        cin>>inp;
    }
}