#include <iostream>
#include <stack>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    stack<int> stk;
    int N;
    int order = 1;
    cin>>N;
    while(N--){
        int n;
        cin>>n;
        if(order == n){
            order++;
            continue;
        }
        while(!stk.empty() && order == stk.top()){
            stk.pop();
            order++;
        }
        if(!stk.empty() && stk.top()<n){
            cout<<"Sad";
            return 0;
        }else{
            stk.push(n);
        }
    }
    cout<<"Nice";
}