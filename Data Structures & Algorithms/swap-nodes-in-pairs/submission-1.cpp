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
    ListNode* swapPairs(ListNode* head) {
        //BASE CASE : WHEN WE DO NOT HAVE ANY NODE OR HAVE ONLY ONE NODE.
        if(head == nullptr || head -> next == nullptr) return head;

        //We will be solving this question using 3 pointers approach. 

        //Let me dry run a case. 
        //Assume we have these nodes for simplicity. 

        //Linked List
        //1 -> 2 -> 3 -> 4 -> nullptr;

        //We have to take the following pointers. 
        //prev, first, second, third;
        //dummy   1 ->     2 ->   3 -> 4 -> nullptr;

        ListNode* first = head;
        ListNode* second = head -> next;
        ListNode* prev = nullptr;
        
        //We are going to swap the numbers the first pair which ONLY IF we have a valid nodes in 
        //first and second. 

        //Now, We know We have a valid nodes according to the our LL. 
        // We have to swap first and second. 

        while(first != nullptr && second != nullptr){
            //When we swap Node 2 and 1. We have to preseve the address of Node 3. 
            ListNode* third = second -> next;

            //Now we have to point the Second to point at Node 1 which is first. 
            second -> next = first; // 2 -> 1
            // Now, the first node which is 1 should point to Node 3 which is third. 
            first -> next = third; // 2 -> 1 -> 3

            //. --------------------------
            //1ST CHECK
            //One condition that we would have to take care is that we do not have to run this 
            //[prev -> next = second] when our prev is equal to nullptr, WE DO NOT RUN THIS STATEMENT
            //Therefore, we would need to do this. 
            if(prev != nullptr){
                prev -> next = second;
            }else{
                head = second;//This will be the first iteration when our prev is null ptr. 
            }

            //Now, we have to take care of the prev pointer. 
            //prev -> next = second; //dummy -> 2 -> 1 -> 3




            //Update the postitions of the pointers after the first iteration
            
            //1) Lets update prev first// Now we need to take valid pair. 
            //Suppose we have another node which is 4 after 3. 
            //We know that we swap first and second 

            //Our prev should be Node 1 as we have these nodes. head -> 2 -> 1 -> 3 -> 4 -> nullptr
            prev = first;            

            // Our first would be third node which is Node 3. 
            first = third;

            //Our second would be the next node after first. 
            //head -> 2 -> 1 -> 3 -> 4 -> nullptr

            //---------------------------------------------
            //2ND CHECK
            //We don't know if third will exist in the LL or not. 
            //We need to check if we have a valid third or not? 

            if(third != nullptr){
                second = third -> next;
            }else{
                second = nullptr;// if we get second as nullptr in any case, the loop will stop 
                //running as we have tasken this condition in the while loop 
                //while(first != nullptr && second != nullptr){
                //Even if we have a value on first and we have null at second. the loop will stop 
                //running and we return the head which is at 2 right now. 
            }

            //second = third -> next;

            //Since we initlize third always on the first line which is Node* third = second -> next;
            //We do not have to 
        }
        return head;
    }
};
