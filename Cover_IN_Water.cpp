#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n ;
        int count = 0 ;
        int action1 = 0;

        cin >> n ;
        string s ;
        cin >> s;
        for(int i = 0 ; i < n ; i++){
            if(s[i] == '.'){
                count++ ;
                action1 ++;
            }
          if(count == 3){
            action1 = 2;
            break;
          }
                if(s[i] == '#'){
                count=0 ;
            }
          
    }
    cout << action1 << endl;
    }
return 0;
}