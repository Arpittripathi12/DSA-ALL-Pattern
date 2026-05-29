// METHOD-1

// #include<iostream>
// using namespace std;

// int main(){
//     int i=1,n,j,k=1;
//     cout<<"Enter the number of rows : ";
//     cin>>n;
//     while(i<=n){
//         j=1;
//         while(j<=n){
//             cout<<char(65+k-1)<<" ";
//             j++;
//             k++;
//         }
//         cout<<endl;
//         i++;
//         k=k-2;
//     }
    
// }

// METHOD-2

#include<iostream>
using namespace std;

int main(){
    int i=1,n,j;
    cout<<"Enter the number of rows : ";
    cin>>n;
    while(i<=n){
        j=1;
        while(j<=n){
            cout<<char(63+i+j)<<" ";
            j++;
        
        }
        cout<<endl;
        i++;
    }
    
}
