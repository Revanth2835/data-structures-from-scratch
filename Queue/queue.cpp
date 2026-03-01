#include <bits/stdc++.h>
using namespace std;

#define size 3
int myQueue[size];
int front =-1;
int rear = -1;

void enqueue(int a){
    if(rear == size-1){
        cout<< "Queue is Full"<<endl;
    }
    else{
        if(front==-1){
            front =0;
        }
        rear++;
        myQueue[rear] =a;
    }
}

void dequeue(){
    if(front ==-1 || front > rear){
        cout << "Queue is Empty"<<endl;
    }
    else{ 
    cout << "Deleted Element : "<<myQueue[front]<<endl;
    front++;
    }
}

void peek(){
    if(front ==-1 || front > rear){
        cout << "Queue is Empty"<<endl;
    }
    else{ 
    cout << "Peek  Element : "<<myQueue[front];
    }
}

void display(){
    if(front ==-1 || front > rear){
        cout << "Queue is Empty"<<endl;
    }
    else{ 
    cout << "Queue Elements : "<<endl;
    int i;
    for(i=front;i<=rear;i++){
        cout<<myQueue[i]<<endl;
    }
}
}

int main(){
    int choice , element;
    while(1){
         cout<<"\nEnter Operation You want to perform"<<endl;
            cout <<"1.Enqueue\n2.Dequeue\n3.peek\n4.Display\n5.exit"<<endl;
            cin >> choice ;
        switch(choice){
            case 1:
                cout<<"Enter Element To add"<<endl;
                cin>>element;
                enqueue(element);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
                break;
            default:
                cout<<"Invalid Operation"<<endl;
            
        }
    }
    return 0;
}