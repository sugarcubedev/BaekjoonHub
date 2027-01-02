#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, cnt=0;
    cin>>n;
    stack<int> s;

    for(int i = 0; i<n;i++){
        int x;
        cin>>x;
        s.push(x);
        if(x==0){
            s.pop();
            s.pop();
        }
    }
    // for(int i=0;i<s.size();i++)
    while(!s.empty()){
        cnt += s.top();
        s.pop();
    }
    cout<<cnt;

}