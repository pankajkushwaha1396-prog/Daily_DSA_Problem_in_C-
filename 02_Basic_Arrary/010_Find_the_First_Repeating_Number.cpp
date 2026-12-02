#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the num :"<<endl;
    cin>>n;

    int arr[100];

    if ( n < 1 || n>100){
        return 0;
    }
    cout<<"Enter the number :"<<endl;
    for(int i =0; i<n;i++){
        cin>>arr[i];
    }
    bool found = false;
    for(int i =0; i<n; i++){
        for(int j =i+1; j<n;j++){
            if(arr[i] == arr[j]){
                cout<<"First repeating number :"<<arr[i];
                found = true;
                break;
            }
        }
        if(found){
            break;
        }
    }
        if(!found){
            cout<<"Not repeating number :";
        }
return 0;
}