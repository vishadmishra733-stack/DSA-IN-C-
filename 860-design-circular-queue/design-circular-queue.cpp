class MyCircularQueue {
  int size;
   int *arr;
   int front ;
   int rear;
public:
    MyCircularQueue(int k) {
        size=k;
        arr=new int[size];

        front=-1;
        rear=-1;
    }
    
    bool enQueue(int value) {
        if((rear==size-1 && front==0)||(rear+1)%size==front){return false;}
        else if(rear==size-1 && front!=0){rear=0;
        arr[rear]=value;return true;
        }
        else if(rear==-1 || front==-1){rear++;
        arr[rear]=value;
        front=0;
        return true;
        }
        else{
            rear++;
            arr[rear]=value;
            return true;
        }
    }
    
    bool deQueue() {
        if(front==-1||rear==-1){return false;}
        else if(front==rear){front =-1;
        rear=-1;return true;}
        else if(front==size-1){
            front=0;
            return true;
        }
        else{
            front++;return true;
        }
    }
    
    int Front() {
        if(front!=-1)
           return arr[front];
        else
           return -1;
    }
    
    int Rear() {
         if(rear!=-1)
           return arr[rear];
        else
           return -1;
    }
    
    bool isEmpty() {
        if(front==-1||rear==-1){return true;}
        else
          return false;
    }
    
    bool isFull() {
        if((rear==size-1 && front==0)||(rear+1)%size==front){return true;}
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */