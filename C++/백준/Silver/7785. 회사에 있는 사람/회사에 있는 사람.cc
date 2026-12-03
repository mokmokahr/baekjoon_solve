
#include <iostream>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin>>N;
    priority_queue<string> pq;
    priority_queue<string> pq2;
    
    for(int i = 0; i<N; i++){
        string name,state;
        cin>>name>>state;
        switch(state == "enter"){
            case 1:
                pq.push(name);
                break;
            case 0:
                pq2.push(name);
                break;
        }
    }
    
    while(pq.empty() != 1){
        string tmp = pq.top();
        if(pq2.empty() !=1 && tmp == pq2.top()){
            pq2.pop();
        }else{
            cout<<tmp<<"\n";
        }
        pq.pop();
    }
    
    return 0;
}