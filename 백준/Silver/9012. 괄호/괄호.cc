#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, cnt=0;
    cin>>n;
    
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        cnt=0;

        for(int j = 0 ; j < s.size(); j++){
            if(s[j]=='('){
            cnt += 1;
            }
            else if(s[j]==')'){
            cnt -= 1;
            if(cnt==-1){
                break;
            }
            }
        }
        if(cnt==0){
            cout<<"YES"<<"\n";
        }
        else{
            cout<<"NO"<<"\n";
        }
    }
}