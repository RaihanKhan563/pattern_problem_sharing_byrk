#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int space=n-i;
        while(space){
            cout<<" ";
            space--;
        }
        int j=1;
        while(j<=i){
            cout<<j;
            j++;
        }
        int space2=i-1;
        while(space2){
            cout<<space2;
            space2--;
        }
        cout<<endl;
        i++;
    }
    return 0;
}