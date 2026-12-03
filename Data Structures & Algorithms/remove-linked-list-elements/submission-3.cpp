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
    ListNode* removeElements(ListNode* head, int val) {

        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(curr != nullptr){ 

            //Presevse the next node. 
            ListNode* next = curr -> next;

            //Case 1 when we find out nodes value is equal to int val.
            if(curr -> val == val){

                //Inner case 1. 
                if(prev == nullptr){// if our head nodes value is equal to int val. 
                    //In this case, we should not poin

                    head = curr -> next;

                    delete curr;

                    curr = next;

                }

                //Inner case 2. 
                else{// when we find our nodes value == int val after head. 
                    //In this case, we simply have to delete curr and assign a new connection between prev to next. 
                    
                    prev -> next = next;
                    
                    // We deference curr -> next to null before we delete it. 

                    curr -> next = nullptr;

                    //delete curr
                    delete curr;

                    //Now, we have to move curr to next.

                    curr = next;

                }


            } 
            else{//Case 2
            //Simply move the pointers. 
                prev = curr;
                curr = next;
            }
        }
        return head; 
    }
};