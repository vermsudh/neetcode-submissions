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
    ListNode* deleteDuplicates(ListNode* head) {
        //We can solve this question using two pointers approach. 

        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(curr != nullptr){// we will keep on running this loop until our curr becomes null

            //We will have two cases: 

            //Firstly when we have our prev as nullptr which means that our curr head and the next nodes have the same value.
            //In this case, we have to delete our curr node. 
            //When we delete our curr node, we have to make sure that we preserve the curr -> next in a different Node as the prgram will
            //crash if we just delete curr. 

            //Lets store curr -> next
            ListNode* next = curr -> next;

            if(prev != nullptr){
                //#1 : When we find duplicated nodes
                if(prev -> val == curr -> val){ // when nodes values are same. 
                    //In this case, we have to point our prev to next. 
                    prev -> next = next; // connect prev to next. 

                    delete curr; // delete curr. 

                    curr = next;// move curr to next Node. 
                }
                //#2 : When we dont have duplicated nodes. 
                else{
                    //In this case, we simply move on.
                    prev = curr;
                    curr = next;
                }

            }
            else{
                prev = curr;
                curr = next;
            }

        }
        //since we have to return the head. 
        return head;
    }
};
