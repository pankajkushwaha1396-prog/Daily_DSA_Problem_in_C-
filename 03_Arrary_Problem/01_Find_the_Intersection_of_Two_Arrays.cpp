#include<iostream>
using namespace std; 
int main(){

    int arr1[100];
    int arr2[100];
    int n;
    cout<<"Enter the size of Frist array"<<endl;
    cin>>n;
    cout<<"Enter the Frist array"<<endl;
    for(int i =0; i<n;i++){
        cin>>arr1[i];
    }
     int m;
    cout<<"Enter the size of second array"<<endl;
    cin>>m;
cout<<"Enter the second array"<<endl;
     for(int i =0; i<m;i++){
        cin>>arr2[i];
    }

    cout<<"Common number :";
    for(int i =0 ;i<n;i++){
        for(int j=0; j<m;j++){
            if(arr1[i] == arr2[j]){
                cout<<arr1[i]<<" ";
                break;
            }
        }
    }
    return 0;
}