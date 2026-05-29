// METHOD -1
// #include<iostream>
// using namespace std;

// int main(){
//     int i=1,n,j,k=65;
//     cout<<"Enter the number of rows : ";
//     cin>>n;
//     while(i<=n){
//         j=1;

//         while(j<=n){
//             cout<<char(k)<<" ";
//             j++;
//         }
//         cout<<endl;
//         i++;
//         k++;
//     }
    
// }

// METHOD-2

#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"Enter the number of rows :";
    cin>>n;
    i=1;
    while(i<=n){
        j=1;
        while(j<=n){
            cout<<char(65+i-1)<<" ";
            j++;
        }
        cout<<endl;
        i++;
    }
}