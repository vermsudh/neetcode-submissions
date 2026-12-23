class MyCircularQueue {
    //Lets define all the properties of the circular queues. 
    
    int front, rear;
    int currentSize, capacity;
    int* arr;

public:
    MyCircularQueue(int size) {
        //Now, inside the constructor, we will design the skeleton on how the default values should be.

        capacity = size;

        arr = new int[capacity];

        front = 0; rear = -1;
        currentSize = 0;
    }
    
    bool enQueue(int value) {
        //This is a push function which is going to push a value into the Circular queue. 
        if(isFull()){

            return false;
            
        }
        rear = (rear + 1) % capacity;

        arr[rear] = value;

        currentSize++;

        return true;
    }
    
    bool deQueue() {
        if(isEmpty()){
            return false;
        }

        front = (front + 1) % capacity;

        currentSize --; 

        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;

        return arr[front];
    }
    
    int Rear() {
        if(isEmpty()) return -1;

        return arr[rear];
    }
    
    bool isEmpty() {
        if(currentSize == 0) return true;

        return false;
    }
    
    bool isFull() {
        if(currentSize == capacity) return true;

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