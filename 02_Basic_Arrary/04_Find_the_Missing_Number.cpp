#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size"<<endl;
    cin>>n;


    int arr[100];

    if ( n <=1 || n>100){
        return 0;
    }
     cout << "Enter " << n - 1 << " distinct numbers from 1 to " << n << ": ";

    for(int i = 0; i<n-1; i++){
    cin>>arr[i];
    }

    int expectedSum = n * (n+1) / 2;
    int actualSum = 0;

    for(int i =0;i<n-1;i++){
        actualSum += arr[i];
        
    }cout<<"Missing number :"<< expectedSum - actualSum<<endl;
}