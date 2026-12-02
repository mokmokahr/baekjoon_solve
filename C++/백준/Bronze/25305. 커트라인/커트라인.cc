#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    vector<int> v;
    int N;
    int k;
    cin>>N>>k;
    for(int i = 0; i<N; i++){
        int n;
        cin>>n;
        v.push_back(n);
    }
    for(int i = 0; i<N; i++){
        int pivot = v[i];
        for(int j = 0; j<N; j++){
            if(j !=i){
                if(pivot>v[j]){
                    pivot = v[j];
                    swap(v[i],v[j]);
                }
            }
        }
    }
    cout<<v[k-1];
}