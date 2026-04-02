#include<iostream>

using namespace std;

class myQueue{
    public:
    int n;
    int front;
    int rear;
    int* arr;

    myQueue(int v){
        this->n= v;
        this->rear = -1;
        this->front = -1;
    }
    
    bool isFull(){
        return front == (rear+1)%n;
    }
    bool isEmpty(){
        return front == -1;
    }
    void enqueue(int val){
        if(isFull()){
            cout<<"QUEUE IS FULL..."<<endl;
            return;
        }

        if(front == -1){
            front++;
        }

        rear = (rear+1)%n;
        arr[rear] = val;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"QUEUE IS EMPTY..."<<endl;
            return;
        }

        else if(front == rear){
            front = -1;
            rear = -1;
        }
        else{
            cout<<"Job at position "<<front<<" is printed and place is Empty"<<endl;
            front = (front+1)%n;
        }


        
    
    }

    void peek(){
        cout<<"Peak element is: "<<arr[rear]<<endl;
    }

    
    void print(){
        if(isEmpty()){
            cout<<"QUEUE IS EMPTY..."<<endl;
            return;
        }

        int i = front;

        while(i != rear){
            cout<<arr[i]<<" ";
            i = (i+1)%n;
        }
    }
};

int main(){
    int n = 5;
    myQueue queue(n);

    queue.enqueue(1);
    queue.enqueue(2);
    queue.enqueue(3);
    queue.enqueue(4);

    // queue.peek();

    queue.print();
    cout<<endl;
    
    queue.dequeue();
    queue.dequeue();
    // queue.dequeue();
    // queue.dequeue();

    cout<<"After Printing..."<<endl;
    queue.print();
}