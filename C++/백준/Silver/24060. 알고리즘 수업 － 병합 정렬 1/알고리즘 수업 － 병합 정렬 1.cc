#include <iostream>
#include <cstdlib>
#include <vector>
#include <algorithm>
using namespace std;
int cnt =0,K;

void merge1(vector<long long> &A, int p, int q, int r) {
    sort(A.begin()+p,A.begin()+1+r);
    cnt +=r-p+1;
    if(cnt>=K){
        cout<<A[r-cnt+K];
        exit(EXIT_SUCCESS);
    }
}

void merge_sort(vector<long long> &A, int p, int r) {
    if (p < r) {
        int q = (p + r) / 2;
        merge_sort(A, p, q);
        merge_sort(A, q + 1, r);
        merge1(A, p, q, r);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N; 
    cin>>N>>K;
    vector<long long> v(N);
    for(int i = 0; i<N; i++){
        cin>>v[i];
    }
    merge_sort(v,0,N-1);

    if(cnt<K) cout<<-1;

}