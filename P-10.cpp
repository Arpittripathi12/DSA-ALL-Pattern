#include<iostream>
using namespace std;

int main(){
    int i=1,n,j;
    cout<<"Enter the number of rows : ";
    cin>>n;
    while(i<=n){
        j=1;
        while(j<=n){
            cout<<char(65+j-1)<<" ";
            j++;
        }
        cout<<endl;
        i++;
    }
    
}