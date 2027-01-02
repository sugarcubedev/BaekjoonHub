#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    string cmd;
    stack<int> s;
    for(int i = 0;i<n;i++){
        cin>>cmd;
        if(cmd=="push"){
            int x;
            cin>>x;
            s.push(x);
        }
        else if(cmd == "pop"){
            if(!s.empty()){
                cout<<s.top()<<"\n";
                s.pop();
            }
            else
            cout<<-1<<"\n";
        }
        else if(cmd == "size"){
            cout<<s.size()<<"\n";
        }
        else if(cmd == "empty"){
            if(s.empty()){
                cout<<1<<"\n";
            }
            else
            cout<<0<<"\n";
        }
        else if(cmd=="top"){
            if(!s.empty()){
                cout<<s.top()<<"\n";
            }
            else
            cout<<-1<<"\n";
        }
    }

}