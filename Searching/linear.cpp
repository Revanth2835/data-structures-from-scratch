#include <bits/stdc++.h>
using namespace std;

bool LinearSearch(int arr[],int key ,int n){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return true;
        }
    }
    return false;
}

int main(){
    int a[5] ={23,34,56,645,90};
    int key;
    cout<<"Enter Key Id to search: ";
    cin>>key;
    int size = sizeof(a)/sizeof(a[0]);
    bool found =LinearSearch(a,key,size) ;
    if(found){
        cout<<"Element is found in the Dataset";
    }
    else{
        cout<<"Element is not found in the Dataset";
    }
    return 0;
}