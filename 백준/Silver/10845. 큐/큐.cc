#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    string cmd;
    queue<int> q;

    cin>>n; //몇번 입력할건지
    for(int i = 0;i<n;i++){
        cin>>cmd; //push 먼저 입력받기
        if(cmd=="push"){
            int x;
            cin>>x;
            q.push(x);
        }
        else if(cmd=="pop"){
            if(!q.empty()){
                cout<<q.front()<<"\n";
                q.pop();
            }
            else{
                cout<<-1<<"\n";
            }
        }
        else if(cmd=="size"){
            cout<<q.size()<<"\n";
        }
        else if(cmd=="empty"){
            if(q.empty()){
                cout<<1<<"\n";
            }
            else
            cout<<0<<"\n";
        }
        else if(cmd=="front"){
            if(!q.empty()){
                cout<<q.front()<<"\n";
            }
            else
            cout<<-1<<"\n";
        }
        else if(cmd=="back"){
            if(!q.empty()){
                for(int j = 0; j<q.size()-1; j++){
                    q.push(q.front());
                    q.pop();
                }
                cout<<q.front()<<"\n";
                q.push(q.front());
                q.pop();
            }
            else
            cout<<-1<<"\n";

        }
    }
}