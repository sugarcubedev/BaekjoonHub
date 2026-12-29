#include <iostream>
using namespace std;
int main(){
    int N, num, s=0, cnt, k;
    cin>>N;
    for(int i=666; ;i++){
        int k = i;
        cnt = 0; //한 숫자 안에서(i) cnt가 초기화 돼야해서..
        while(1){
            if(k==0) break;
            
            if(k%10==6){
                cnt++;
            }
            else{
                cnt = 0;
            }
            if(cnt==3){
                s++;
                if(s==N){
                    cout<<i;
                    return 0;
                }
                else
                break;
            }
            k = k/10;
        }
    }
}