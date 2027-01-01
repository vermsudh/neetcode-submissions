/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        //We have to solve this Linked List by reversing it. 

        // Input: head = [0,1,2,3]

        // Output: [3,2,1,0]

        //We know that when we have to print the LL. We return its head. 

        //Since we have to revese this Linked List. 

        //head : 0 -> 1 ->2 -> 3 -> null
        //Since this is a SLL, we can't move backwards or travese backwards in order to change the linking order. 

        //we know that we have the next pointer and val information inside the ListNode struct. 
        //next pointer stores the memory address of the next node which helps us to build connections. 

        // What if we manipulate the connections by moving the connections in the backward possiotions. 

        // nullptr <- 0 <- 1 <- 2 <- 3 <- head
        //This will provide us the ans that we need. 

        //We can take assistance of pointers inorder to solve this question. 

        //One base case, we can take.
        if(head == nullptr || head -> next == nullptr){
            return head;
        }

        //Lets take curr as the head pointer. 
        //next pointer will be the next node. 
        ListNode* curr = head;
        ListNode* next;

        //We will take one dummy ListNode* and assign it to nullptr. 
        ListNode* prev = nullptr;
        //In the first iteration

        //We have to break the connection and establish a new connection like this. 
        //prev.     curr.   next
        //null ->   0 ->    1 ->    2 ->    3 -> null

        //to 
        //prev.     curr.   next
        //null <-   0 ->    1 ->    2 ->    3 -> null

        //So we have to point our curr to prev but we would have to preserve the next node connection as well before we do that. 

        //2) iteration
        // Once we have completed this iteration. we will move to next. 
        //          prev.     curr.   next
        //null <-   0   <-    1 ->    2 ->    3 -> null

        //3) iteration
        //                   prev.     curr.   next
        //null <-   0   <-    1 <-    2 ->    3 -> null

        //4)iteration
        //                           prev.     curr.   next
        //null <-   0   <-    1 ->    2   <-    3 ->    null

        //5)iteration
        //                           prev.     curr.   next
        //null <-   0   <-    1 ->    2   <-    3 ->    null

        //6)iteration
        //                                      prev.     curr.   next
        //null <-   0   <-    1 ->    2   <-    3         nullptr

        //Since we have to return the head. 
        //We will make prev as the or return prev at last. 
        //We have to keep runnig our loop until our curr is not equal to nullptr. 

        while(curr != nullptr){
            //Lets build new connections. 
            
            next = curr -> next; // preserving the next node connection first before we change so that we do not loose it.

            curr -> next = prev;// now curr should point to prev instead of next;
            

            prev = curr;
            curr = next;
            

        }
        return prev;

    }
};
