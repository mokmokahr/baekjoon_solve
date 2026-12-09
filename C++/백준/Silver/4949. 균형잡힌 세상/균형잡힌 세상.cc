#include <iostream>
#include <stack>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    getline(cin,s);
    while(s != "."){
        stack<char> stk;
        for(char c:s){
            if(('a'<=c && c<='z') || ('A'<=c && c<='Z') || c == ' ' || c == '.'){
                continue;
            }
            if(!stk.empty()){
                char top = stk.top();
                switch(c){
                    case ')':
                        if(top == '(') stk.pop();
                        else stk.push(c);
                        break;
                    case ']':
                        if(top == '[') stk.pop();
                        else stk.push(c);
                        break;
                    default:
                        stk.push(c);
                }
            }else{
                stk.push(c);
            }
        }
        if(!stk.empty()) cout<<"no"<<"\n";
        else cout<<"yes"<<"\n";
        getline(cin,s);
    }
}