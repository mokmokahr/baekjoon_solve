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
        int n,a;
        cin>>n;
        switch(n){
            case 1:
                cin>>a;
                stk.push(a);
                break;
            case 2:
                if(!stk.empty()){
                    cout<<stk.top()<<"\n";
                    stk.pop();
                }else{
                    cout<<"-1\n";
                }
                break;
            case 3:
                cout<<stk.size()<<"\n";
                break;
            case 4:
                cout<<stk.empty()<<"\n";
                break;
            case 5:
                if(!stk.empty()){
                    cout<<stk.top()<<"\n";
                }else{
                    cout<<"-1\n";
                }
                break;
        }

    }
}