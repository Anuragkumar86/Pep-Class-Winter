#include<iostream>
#include<vector>

using namespace std;


int* arr;

class myQueue{
    public:
    int n;
    int front;
    int rear;
    // int* arr;

    myQueue(int v){
        this->n= v;
        this->rear = -1;
        this->front = -1;
        arr = new int[v];
    }

    bool isFull(){
        return rear == n-1;
    }
    bool isEmpty(){
        return front > rear;
    }
    void enqueue(int val){
        if(isFull()){
            cout<<"QUEUE IS FULL..."<<endl;
            return;
        }

        if(front == -1){
            front++;
        }
        arr[++rear] = val;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"QUEUE IS EMPTY..."<<endl;
            return;
        }

        front++;
    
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
        while(i != n){
            cout<<arr[i]<<" ";
            i++;
        }
        // cout<<"front: "<<front<<endl;
    }
};

int main(){
    int n = 5;
    myQueue queue(n);

    queue.enqueue(1);
    queue.enqueue(2);
    queue.enqueue(3);
    queue.enqueue(4);
    queue.enqueue(5);
    // queue.enqueue(5);

    queue.peek();

    queue.print();
    cout<<endl;
    
    queue.dequeue();
    queue.dequeue();
    queue.dequeue();
    queue.dequeue();
    queue.dequeue();

    cout<<"After deleting..."<<endl;
    queue.print();
}