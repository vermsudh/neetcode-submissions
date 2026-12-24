//Now we have to design a queue which is circular. 
//A circular queue is something where its rear pointer is pointing towards the front pointer to attach the elements in 
//a cicular manner. 
//Now, lets define all the property. 
// Size of the circular queue is fixed and it does not exceed. 
//If there is any element that needs to be added. We would need to wait until the queue is free and then add that element 
//On the rear end. 

//Since this is a queue, it follows FIFO operation which is First IN First Out : It is like waiting for a line for a reservation.
// So whatver is added first needs to be popped out first. 
//Any new element which is going to be pushed, it would need to go at the back of the queue. 

//Lets define all the properties of the qeueus in the class. 

class MyCircularQueue {

    int front, rear, capacity, currentSize;
    //front is the front element stored in the queue. 
    //rear is the last element that was recently added in the queue. 
    //current size is going to track the actual size of the queue.
    //capacity is the total elements that can be inserted into the queue. 
    //Since a circular queue has a fixed size, we can use array as its size can be initlized when we create it. 
    //Whatever size we are going to pass in the object when we create ciruclar queue will be assigned in the arr of the same size. 

    int* arr;

public:
    MyCircularQueue(int size) { 
        capacity = size;
        //At start the currentSize would be 0.
        currentSize = 0;

        //Now, for the array, 
        arr = new int [capacity]; 
        front = 0; //We know that the front would always be the first element of the array which is 0'th index. 
        //For the rear, we will assign rear when we know how many elements are there in the array as it need to be on the last element. 
        rear = -1;
    }
    
    bool enQueue(int value) {
        //At first, we do not have any element in the array. So the first element would be front and rear. 
        //We would need to check if the queue is empty or not? 
        if(isFull()){
            //In this case, we can't really add any element. SO we return false. 
            return false;
        }
        //In the other case,we are going to add the elements in the queue. 
        //Suppose have we an array of size 3. We can add three elements. 
        //We know that front is always going to be at 0th index. So the only thing we would need to move is the rear index at right location.
        ///value is the passed value when we call this function that needs to be added. 

        //Now, when we add a value into the rear potistion which is going to be rear = rear + 1; 
        //In the first, iteration we will get rear at the right position.
        //Int the next iteration when we call, it will be at 1 and then 2. 
        //Now, if we keep on calling the function it will exceed the size of the array which we do not want. 
        //Suppose we have an array of size 3 and we have added 3 elements already. Now, if there is any element that gets popped out. 
        //The front should shift to the next element and when we call push again. The rear should be at 0th index. 
        //For that we would need to get the modulus of capacity to indicate the right index. 
        
        rear = (rear + 1) % capacity;

        arr[rear] = value;
        //Suppose we have passed, 

        //Once we have added a value, the currentSize of the array should increase. 
        currentSize ++;

        return true;
    }
    
    bool deQueue() {
        //For the deque function, we have to pop. And we need to pop the front first as queue is FIFO. 
        //So the currentSize should decrease and we would need to shift the front to next element. 

        //Edge case would be we would need to check if the queue is empty or not. 
        //If we tend to delete any element from the empty queue. It would throw us an error. 
        if(isEmpty()){
            return false;
        }

        front = (front + 1) % capacity;

        //Now, we have to decrease the currentSize which will delete the element from the array. 

        currentSize--;

        return true;
    }
    
    int Front() {
        //We have to returnt he front. 
        if(currentSize == 0){
            return -1;
        }

        return arr[front];
    }
    
    int Rear() {
        if(currentSize == 0){
            return -1;
        }

        return arr[rear];
    }
    
    bool isEmpty() {
        //Now for the empty. We know that the currentSize should be 0 for this to be true.
        if(currentSize == 0 ){
            return true;
        }
        return false;
    }
    
    bool isFull() {
        //If the currentSize is same as the capacity, then we know that the array if full.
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