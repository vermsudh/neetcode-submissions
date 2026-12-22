class MyCircularQueue {

    //defining the properties of the circular queue.
    int capacity; 
    int currentSize;

    int front;
    int rear;

    int* arr;

public:
    MyCircularQueue(int size) {
        //Now inside this the constructor, We have to define the our base of the single queue.
        //Whenever a queue is created by calling a construction using an object.
        //Firstly, we have to make sure the the capacity should match the size that is being passed in the queue.

        capacity = size;

        //Now, we have to make sure that we have the our front and rear at the right pos. 
        //We can keep the front on the 0'th index by default in the array.
        front = 0; 

        //Now, the rear should point to -1 for now but we will assign it when we add any value to the queue. 
        rear = -1; 

        //We would have to define the arr now. 

        arr = new int[capacity]; // this will create an array in the heap memory as the size is unknown at the runtime. 

        //The currentSize will be 0. 
        currentSize = 0;

    }
    
    bool enQueue(int value) {
        //Similarly we would have to check if our queue is full or not. If it is full already, then we wont be able to add any value.
        if(currentSize == capacity){
            return false;
        }
        //If it is not full, then we can add the the value at the rear.

        rear = (rear + 1) % capacity;

        arr[rear] = value;

        currentSize++;

        return true;
    }
    
    bool deQueue() {
        //This is a pop function which should delete the front decrease the currentSize and move the front to next element.
        //Edge case : We would need to check if queue is empty or not. 
        if(currentSize == 0){
            return false;
        }

        front = (front + 1) % capacity;

        currentSize --;

        return true;

    }
    
    int Front() {
        //For this. We have to return an int value that is on the front of the queue. 
        //Edge case : What if the queue is empty? Then there will be no value to return. -1;
        if(isEmpty()){
            return -1;
        }
        //Otherwise. We just have to return the index value of the front. 
        return arr[front];
    }
    
    int Rear() {
        //Similarly for the Rear functions. We have to check if currentSize is less than 0 or not. 
        if(isEmpty()){
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() {
        //First of all when the queue is empty. How will we know. If its capacity is defined as 0.
        if(currentSize == 0){
            return true;
        }
        return false;
    }
    
    bool isFull() {
        //How will we know if our queue is full.
        //When our currentSize will reach the same value as the capacity of the array.
        if(currentSize == capacity){
            return true;
        }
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