#include <bits/stdc++.h>
using namespace std;

bool BinarySearch(int arr[],int key ,int n){
    int low =0;
    int high = n-1;
    while(low<high){
        int mid = (low+high)/2;
        if(arr[mid] == key){
            return mid;
        }
        if(arr[mid] < key){
            low=mid+1;
        }
        else{
            high=mid-1;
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
    bool found =BinarySearch(a,key,size) ;
    if(found){
        cout<<"Element is found in the Dataset";
    }
    else{
        cout<<"Element is not found in the Dataset";
    }
    return 0;
}