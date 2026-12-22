#include <iostream>
#include <vector>
using namespace std;

vector<pair<int,int>> v;

int hanoi(int n,int a,int b){
    int c;
    a == 1?((b==2)?c=3:c=2):(b==1?(a==3?c=2:c=3):c=1);
    if(n == 1){
        v.push_back({a,b});
        return 1;
    }

    return hanoi(n-1,a,c)+hanoi(1,a,b)+hanoi(n-1,c,b);
}

int main(){
    int N;
    cin>>N;
    cout<<hanoi(N,1,3)<<"\n";
    for(auto x:v){
        cout<<x.first<<" "<<x.second<<"\n";
    }

}