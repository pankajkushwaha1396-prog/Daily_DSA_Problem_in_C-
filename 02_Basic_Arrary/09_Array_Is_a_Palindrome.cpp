#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the aize :"<<endl;
    cin>>n;

    int arr[100];

    cout<<"Enter :"<<n<< " : the Number "<<endl;
   
    for(int i =0; i< n; i++){
        cin>>arr[i];
    }
    int isPalindrome = true;
    for(int i =0; i<n/2 ;i++){
        if(arr[i] != arr[n-1-i]){
            isPalindrome = false;
            break;
        }
    }
    if(isPalindrome){
        cout<<"Palindrome Number : ";
    }
   else{
    cout<<"Not a Palindrome";
   }
}