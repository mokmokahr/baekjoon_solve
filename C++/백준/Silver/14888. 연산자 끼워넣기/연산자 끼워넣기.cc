#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long min1 = 1000000000;
long long max1 = -1000000000;
vector<int> v;
int N;


void solve(int sum, int idx, int a,int b, int c,int d){
    if(a+b+c+d == 0){
        if(sum<min1) min1 = sum;
        if(sum>max1) max1 = sum;
    }
    if(a >0){
        a--;
        sum += v[idx];
        solve(sum, idx+1, a,b,c,d);
        sum -= v[idx];
        a++;
    }
    if(b>0){
        sum -= v[idx];
        b--;
        solve(sum, idx+1, a,b,c,d);
        sum += v[idx];
        b++;
    }
    if(c>0){
        c--;
        sum *= v[idx];
        solve(sum, idx+1, a,b,c,d);
        sum /= v[idx];
        c++;
    }
    if(d>0){
        d--;
        long long tmp = sum;
        sum /= v[idx];
        solve(sum, idx+1, a,b,c,d);
        sum = tmp;
        d++;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int a,b,c,d;
    cin>>N;
    v.resize(N);
    for(int i = 0; i<N; i++){
        cin>>v[i];
    }
    cin>>a>>b>>c>>d;
    solve(v[0],1, a,b,c,d);

    cout<<max1<<"\n"<<min1;
}