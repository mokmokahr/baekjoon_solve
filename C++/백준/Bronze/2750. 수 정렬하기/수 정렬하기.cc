#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector<int> v;
    for(int i = 0; i<N; i++){
        int n;
        cin>>n;
        v.push_back(n);
    }
    for(int i = 0; i<N; i++){
        int pivot = v[i];
        for(int j = 0; j<N; j++){
            if(j !=i){
                if(pivot<v[j]){
                    pivot = v[j];
                    swap(v[i],v[j]);
                }
            }
        }
    }
    for(int i = 0; i<N; i++){
        cout<<v[i]<<"\n";
    }
}