#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N,max = 0,idx = 1;
    cin>>N;
    stack<int> stk;
    vector<char> path;

    for(int i = 0;i<N; i++){
        stk.push(i);
    }
    for(int i = 0; i<N; i++){
        int a;
        cin>>a;
        if(a>max){
            max = a;
            while(idx<max+1){
                stk.push(idx++);
                path.push_back('+');
            }
            path.push_back('-');
            stk.pop();
        }
        else{
            if(stk.top() == a){
                stk.pop();
                path.push_back('-');
            }
            else{
                cout<<"NO";
                return 0;
            }
        }
    }
    for(int i = 0; i<path.size(); i++){
        cout<<path[i]<<"\n";
    }
    
}