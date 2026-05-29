#include<iostream>
using namespace std;
int main(){
    int i=1,j,k,n,r=1;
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
            cout<<r;
            j++;
            r++;
        }
        cout<<endl;
        i++;
    }
}