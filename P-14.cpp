#include<iostream>
using namespace std;
int main(){
    int i=1,j,k,n;
    cout<<"Enter the number of rows : ";
    cin>>n;
    while(i<=n){
        j=1;
        while(j<=i){
            cout<<char(65+i+j-2)<<" ";
            j++;
        }
        cout<<endl;
        i++;
    }

}