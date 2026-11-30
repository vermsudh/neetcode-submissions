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
        //We have to reverse the Linked List.

        //if we have head = 0 -> 1 -> 2 -> 3 -> nullptr.
        //output should be head = 3 -> 2 -> 1 -> 0 -> nullptr

        //For this we just have to solve this using three pointers where we can take curr as the 
        //head. previous pointer could be nullptr. and the next pointer can be nullptr at first. 

        //We would have to break the connections between the nodes one by one.

        //For example : If we have to reverse the LL, then we know nullptr <- 0 <- 1 <- 2 <- 3 <- head
        
        ListNode* curr = head; 
        ListNode* prev = nullptr;
        ListNode* next = nullptr; 

        //Now we have to iterate over the LL. 

        
        while(curr != nullptr){
            //Lets dry run

            //Lets 

            //We have to point curr -> next = prev;
            //Then we have to point the next to curr. 
            
            //First initlize next. 
            next = curr -> next;
            
            curr -> next = prev;

            //move both pointers prev and curr
            prev = curr;

            curr = next;

        }

        return prev; // when prev will be at head which is Node 3. We will have to return the head. 
    }
};
