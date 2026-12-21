#include <iostream>
using namespace std;


int main(){
    int N;
    cin>>N;
    int arr[100] = {0};
    while(N--){
        long long a,b;
        cin>>a>>b;
        long long subsum =0;
        for(int i = 0; i<b-a+1; i++){
            arr[i] = 1;
        }
        subsum = b-a+1;
        for(int j = 0; j<a-1; j++){
            int tmp = arr[0];
            arr[0] =subsum;
            subsum = arr[0];
            for(int i = 1; i<b-a+1; i++){
                int tmp2 = arr[i];
                arr[i] = arr[i-1]-tmp;
                tmp = tmp2;
                subsum += arr[i];
            }
        }
        
        cout<<subsum<<"\n";
    }
}