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
    int target = 9;

    for(int i =0 ; i<n ;i++){
        for(int j = i+1 ; j<n ;j++){
            if(arr[i] + arr[j] == target){
                cout<<arr[i]<< "and"<<arr[j]<<endl;
            }
        }
    }
}