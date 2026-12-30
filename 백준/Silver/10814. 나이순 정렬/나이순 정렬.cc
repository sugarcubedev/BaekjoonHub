#include<bits/stdc++.h>
using namespace std;
struct Member{
    int age;
    string name;
};
Member arr[100000];
bool compare(const Member& a, const Member& b){
    return a.age<b.age;
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int N;
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>arr[i].age>>arr[i].name;
    }
    stable_sort(arr, arr+N, compare); //sort(arr, arr+N, compare)로 하면 compare를 나이가 다르면 나이순 같으면 가입순으로 짜야함
    for(int i =0;i<N;i++){
        cout<<arr[i].age<<" "<<arr[i].name<<"\n";
    }

    }
