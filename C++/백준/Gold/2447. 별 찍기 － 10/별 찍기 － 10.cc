#include <iostream>
#include <vector>
using namespace std;


void star(vector<string>& v, int n,int start){
    if(n == 3){
        for(int i = start; i<start+3; i++){
            for(int j = 0; j<3; j++){
                if(j == 1 && i == start+1){
                    v[i] +=" ";
                    continue;
                }
                v[i] +="*";
            }
        }
    }else{
        star(v,n/3,start);
        star(v,n/3,start);
        star(v,n/3,start);
        
        star(v,n/3,start+n/3);
        for(int i = start+n/3; i<start+(n/3)*2; i++){
            for(int j = 0; j<n/3; j++){
                v[i] +=" ";
            }
        }
        star(v,n/3,start+n/3);

        star(v,n/3,start+(n/3)*2);
        star(v,n/3,start+(n/3)*2);
        star(v,n/3,start+(n/3)*2);
    }
    
}

int main(){
    int inp;
    cin>>inp;
    vector<string> v(inp);
    star(v,inp,0);
    for(int i = 0; i<inp; i++){
        for(int j =0; j<inp; j++){
            cout<<v[i][j];
        }
        cout<<"\n";
    }
}