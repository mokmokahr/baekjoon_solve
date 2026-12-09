#include <iostream>
#include <stack>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N;
    cin>>N;
    stack<int> stk;
    while(N--){
        int x;
        cin>>x;
        if(x==0){
            stk.pop();
        }else{
            stk.push(x);
        }
    }
    int sum=0;
    while(!stk.empty()){
        sum+=stk.top();
        stk.pop();
    }
    cout<<sum<<"\n";
}