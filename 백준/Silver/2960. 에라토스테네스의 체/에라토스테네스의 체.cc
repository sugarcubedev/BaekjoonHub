#include <iostream>
using namespace std;
bool arr[1001]; //전역변수로 선언하면 배열은 다 0으로 초기화 된다네
int main(){
    int N, K, cnt=0;
    cin>>N>>K;
    for(int i=2; i<=N;i++){
        if(arr[i]) continue;
        for(int j = i; j<=N; j += i){
            if(!arr[j]){
                arr[j] = true;
                cnt++; //이미 1이 된거 말고 0->1이 될때만 증가시켜야돼서그럼
                if(cnt==K){
                    cout<<j;
                    return 0;
            }
            }
        
        }
    }
}