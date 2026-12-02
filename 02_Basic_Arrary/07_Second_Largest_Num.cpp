#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size :"<<endl;
    cin>>n;

    if(n<2 && n>100){
        return 0;
    }
    int arr[100];
    cout<<"Enter the Number :"<<endl;

    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    int largest=arr[0];
    int largestSec =arr[0];
    bool FoundSec = false;
    for(int i=1 ; i<n ;i++){
       if(arr[i]>largest){
        largestSec=largest;
        largest = arr[i];
        FoundSec = true;
       }
       else if (arr[i]<largest && (!FoundSec || arr[i] > largestSec)){
        largestSec = arr[i];
        FoundSec = true;
       }
    }
    if (FoundSec) {
        cout << "Second-largest distinct number: " << largestSec;
    } else {
        cout << "No second-largest distinct number.";
    }
}