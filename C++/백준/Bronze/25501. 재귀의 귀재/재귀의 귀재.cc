#include <iostream>
#include <cstring>
using namespace std;
int cnt = 0;

int recursion(const char *s, int l, int r){
    cnt++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return recursion(s, l+1, r-1);
}

int main(){
    int N;
    cin>>N;
    while(N--){
        char c[1001];
        cin>>c;
        cout<< recursion(c,0,strlen(c)-1)<<" "<<cnt<<"\n";
        cnt = 0;
    }
}