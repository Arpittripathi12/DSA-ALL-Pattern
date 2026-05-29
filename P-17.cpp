#include<iostream>
using namespace std;
int main(){
    int i=1,j,k,n,r;
    cout<<"Enter the number of rows : ";
    cin>>n;
    while(i<=n){
        k=1;
        while(k<=n-i){
            cout<<" ";
            k++;
        }
        j=1;
        while(j<=i){
            cout<<j;
            j++;
        }
        r=1;
        while(r<=i-1){
            cout<<i-r;
            r++;
        }
        cout<<endl;
        i++;
    }
}