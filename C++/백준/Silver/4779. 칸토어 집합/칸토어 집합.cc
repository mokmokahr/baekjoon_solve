#include <iostream>
#include <cstring>
using namespace std;

string func(int n){
    if(n == 1) return "-";
    string space = "";
    for(int i = 0; i<n/3; i++){
        space +=" ";
    }
    return func(n/3)+space+func(n/3);
}

int main(){
    int inp;
    while(cin>>inp){
        int n = 1;
        for(int i = 0; i<inp; i++){
            n *=3;
        }
        cout<<func(n)<<"\n";
    }
}