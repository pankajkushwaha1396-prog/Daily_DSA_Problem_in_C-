#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the num :"<<endl;
    cin>>n;

    int arr[100];

    if ( n < 2 || n>100){
        return 0;
    }
    cout<<"Enter :"<<n-1<< " : the Number "<<endl;
   
    int actualVal = 0;
    for(int i =0; i< n-1; i++){
        cin>>arr[i];
        actualVal += arr[i];
    }
    int expectedSum =n * (n + 1)/2;
    int missingNum = expectedSum - actualVal ;
   cout<<"Missing the Sorted Arrary : "<<missingNum;
}