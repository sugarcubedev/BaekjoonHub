#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int N, min = 10000;
    cin>>N;
    for(int i = 0;i*3<=N;i++){
        for(int j = 0;j*5<=N;j++){
            if(3*i+5*j==N){
                if(min>i+j){
                    min=i+j;
                }
            }
        }
    }
    if(min==10000)cout<<-1;
    else cout<<min;
}