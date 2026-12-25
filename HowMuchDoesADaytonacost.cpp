#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        int v = 0;
        cin>>n>>k;

        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
 for(int i=0;i<n;i++){
           if(a[i] == k){
            cout<<"YES"<<endl;
            v = 1;
            break;
           }
        }
        if(v == 0){
            cout<<"NO"<<endl;
        }

    }
    return 0;
}