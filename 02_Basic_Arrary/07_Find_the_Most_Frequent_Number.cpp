#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size :"<<endl;
    cin>>n;

    int arr[100];
    cout<<"Enter the number :"<<endl;
    for(int i= 0; i<n ;i++){
        cin>>arr[i];
    }
    int freq = 0;
    int num;
    for(int i =0 ; i<n ;i++){

        if(arr[i]==arr[num]){
            cout<<"freq"<<arr[i];
            freq++;
        }
        cout<<arr[i];
       
    }
}