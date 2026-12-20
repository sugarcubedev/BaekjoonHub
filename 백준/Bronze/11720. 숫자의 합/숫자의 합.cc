#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    int n, sum=0;
    cin>>n;
    cin>>s;
    for(int i = 0; i<n;i++){
        sum += s[i] - '0';
    }
    cout<<sum;
}