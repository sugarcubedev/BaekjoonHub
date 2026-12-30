#include <bits/stdc++.h>
using namespace std;
struct Members{
    int x;
    int y;
};
Members arr[100000];
bool compare(const Members& a, const Members& b){
    if(a.y != b.y) return a.y<b.y;
    return a.x<b.x;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>arr[i].x>>arr[i].y;
    }
    sort(arr, arr+N, compare);
    for(int i = 0; i< N; i++){
        cout<<arr[i].x<<" "<<arr[i].y<<"\n";
    }
}