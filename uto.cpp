#include<bits/stdc++.h>
using namespace std;
int main(){
    int i, j, T, temp, ax;
    long long N;
    cin >> T;
    while(T--){
        cin >> N;
        long long A[N+1];   // when index starts with 1 then
        for(i=1; i<=N; i++){
            cin >> A[i];
        }
        ax = INT_MAX;
        for(i=1; i<N; i++){
            for(j=i+1; j<=N; j++){
                temp = A[i] + A[j] + j - i;
                if(temp < ax){
                    ax = temp;
                }
            }
        }
        cout << ax << endl;  
    }
    return 0;
}
