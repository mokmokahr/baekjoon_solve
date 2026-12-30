#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<long long> v(10000,0);


long long solve(int a,int b, int c){
    if(a<=0 || b<=0 || c<=0) return 1;
    else if(a>20 || b>20 || c>20){
        return solve(20,20,20);
    }
    if(v[a*21*21+b*21+c] != 0) return v[a*21*21+b*21+c];
    else if(a<b && b<c){
        long long res = solve(a,b,c-1)+solve(a,b-1,c-1)-solve(a,b-1,c);
        v[a*21*21+b*21+c] = res;
        return res;
    }
    else{
        long long res = solve(a-1,b,c)+solve(a-1,b-1,c)+solve(a-1,b,c-1)-solve(a-1,b-1,c-1);
        v[a*21*21+b*21+c] = res;
        return res;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int a,b,c;
    cin>>a>>b>>c;
    v.push_back(1);
    while(!(a == -1 && b == -1 && c == -1)){
        printf("w(%d, %d, %d) = %lld\n",a,b,c,solve(a,b,c));
        cin>>a>>b>>c;
    }
}