#include<iostream>
using namespace std;
int main(){
    int i=1,j,k,n,r,s;
    cout<<"Enter the number of rows : ";
    cin>>n;
    while(i<=n){
        k=1;
        while(k<=n-i+1){
            cout<<k;
            k++;
        }
        j=2;
        while(j<2*i){
            cout<<"*";
            j++;
        }
        r=1;
        s=n-i+1;
        while(r<=n-i+1){
            cout<<s;
            s--;
            r++;

        }
        cout<<endl;
        i++;
    }
}