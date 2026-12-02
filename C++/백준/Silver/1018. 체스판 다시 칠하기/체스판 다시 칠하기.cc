#include <iostream>
#include <cmath>
using namespace std;

int getCnt(char arr[8][8]){
    int cnt = 0;
    int cnt1;
    int s = 0;
    for(int k = 0; k<2; k++){
        cnt1 = cnt;
        cnt = 0;
        for(int i = 0; i<8; i++){
            int toggle = s;
            for(int j = 0; j<8; j++){
                if(toggle == 0){
                    if(arr[i][j] != 'B'){cnt++;}
                }else{
                    if(arr[i][j] != 'W'){cnt++;}
                }
                toggle = !toggle;
            }
            s = !s;
        }
        s = 1;
    }
    return min(cnt1,cnt);
}

int main()
{
    int N,M;
    char inp[51][51];
    

    cin>>N>>M;
    for(int i = 0; i<N; i++){
        for(int j = 0; j<M; j++){
            cin>>inp[i][j];
        }
    }
    int min = 100;
    for(int i = 0; i<N-7; i++){
        for(int j = 0; j<M-7; j++){
            char arr[8][8];
            for(int k = 0; k<8; k++){
                for(int l = 0; l<8; l++){
                    arr[k][l] = inp[k+i][l+j];
                }
            }
            int res = getCnt(arr);
            if(min>res) min = res;
        }
    }
    cout<<min;
}