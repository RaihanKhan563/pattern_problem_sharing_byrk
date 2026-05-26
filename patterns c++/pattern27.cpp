#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        int start1=n-i+1;
        while(start1){
            cout<<j;
            j++;
            start1--;
        }

        int start2= i-1;
        while(start2){
            cout<<"*";
            start2--;
        }
        int start3= i-1;
        while(start3){
            cout<<"*";
            start3--;
        }
        int j1=n-i+1;
        while(j1>=1){
            cout<<j1;
            j1--;
        }
        cout<<endl;
        i++;
    }
    return 0;
}