//We are given with the empty class skeleton and we have to complete the functions 
//given in the class. 
//First of all. we have to define all the properties of the Circular Queue inside the 
//constructor. 


class MyCircularQueue {
    //The queue will have a specific size. 
    int currentSize; 
    //It will have a capacity from which it cannot exceed as the size of the arr 
    //should be fixed. 
    int capacity;

    //It should have the pointers : Front and Rear.
    //Front should be at the 0th index of the array as it is the starting of the queue. 

    //Rear should be at the back of the array. 
    int front, rear; //We will assign these when we insert the value in the arr.
    
    //Also, we should have pointer arr. 
    int* arr;

public:
    MyCircularQueue(int size) {
        //When we create a queue our capacity is going to be the size of the array.
        capacity = size;

        //The currentSize of the arr should be 0;
        currentSize = 0; 

        //Other property would be to define 
        front = 0;

        rear = -1;

        //Our array should be created.
        arr = new int[capacity];

    }
    
    bool enQueue(int value) {
        //This function is used to insert a value inside the arr and it should be inserted
        //at the back of the circular queue. 
        //Checks: 
        //1) If we have queue empty or not.
        if(!isFull()){
            rear = (rear + 1) % capacity;
            arr[rear] = value;
            currentSize++;
            
            return true;
        }
        cout << "The size of the queue is full " << endl;
        return false; // it cannot be insert as the size the arry is not empty.
    }
    
    bool deQueue() {
        //In this we have to remove the front element from the array.
        if(isEmpty()){
            return false;
        }

        front = (front + 1) % capacity;

        currentSize --;
        
        return true;
    }
    
    int Front() {
        //We have to return the front int value of the array.
        if(isEmpty()) return -1;

        return arr[front];
    }
    
    int Rear() {
        //We have to return the rear(last) int value of the array.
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