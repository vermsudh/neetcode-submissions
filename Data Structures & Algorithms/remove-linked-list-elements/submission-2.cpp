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


        //We can solve this using three pointers.
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next;

        while(curr != nullptr){
            
            //We have to check the following things inside this loop. 
            //For example :[2,1,4,1,2,3]
            //1st) We have check if head's node value is equal to int val. If it is then, we have to move our head to next node. 
            // and also not connect our prev -> next as it crash the program if we write nullptr -> Node 1


            //2) Now, if we have any nodes value which is eqaul to int val, we would have to break its connection. Presver its next node which is going to be next. 
            // Connect prev -> next. Point the curr to nullptr and then delete it. 

            //First and foremost, lets preseve the node after curr every single time. 
            next = curr -> next;

            

            //lets write the condition for this example for now. 
            //           prev. curr.  next
            //example : [1,     2,      3]

            if(curr -> val == val){ // checking where where the node value is matching with int val or not. 
                if(prev == nullptr){// Just in case, if we have to 
                    head = curr -> next; // move the head  to next node if the curr head's values == int val. 
                    delete curr; // delete the curr. 
                    curr = next; // then assigning curr to next node. 

                }else{// else case would when we find int val after the head node. 
                    prev -> next = next; // assign prev to next
                    curr -> next = nullptr; // deference curr and assign that to nullptr in order to delete it. If we do this without defercing we can loose all the nodes after curr. 
                    delete curr;//delete the curr node. 

                    curr = next; // move curr to next node. 
                }

            }else{ // Just move the pointers if we do not find similar values.
                prev = curr;
                curr = next;
            }
        }
        return head;































        //#Attempt 1
        // //We have to delete all the nodes where the node -> val == iterager value. 
        // //For example : Input: head = [2,1,4,1,2,3], val = 2

        // //Lets take a temp pointer which will traverse over the LL. 

        // //Base case: 
        // if(head == nullptr) return nullptr;

        // //Lets take a temp pointer which will traveser over the LL.
        // ListNode* temp = head;

        // while(temp != nullptr){

        //     //Edge case. 
        //     //if head -> val is equal to int val. then we have to make the next node as the new head. 
        //     if(temp -> val == val){ // when head value is equal to the int val.
        //         head = temp -> next;
        //     }
        //     //Now, we have taken care of the first case if our head node value has the same value as the int value, then we will shift the head. 

        //     //Example: [2,1,4,1,2,3] where val = 2

        //     //Now, we would have to delete all the nodes from the LL which have the values of int val == 2

        //     //Before, we delete any temp 

        //     if(temp -> val == val){
        //         //Before, we delete any temp, we have to make sure that we establish a new connection. 
        //         //suppose we have [1,4,1,2,3]
        //         //We have to delete Node 2. But before we do that, we would have to establish a new connection between 1 and 3 so that we do not 
        //         // loose our LL. 

        //         //now, we are sitting on the node where the nodes value is equal to int val according to this if statement. 
        //         //We know that we can't move forward. 
        //         //but we have a have the next pointer information.
        //         //How about we assign the same node value of the next node to this node and delete the next one like we did it
        //         //                 temp                           
        //         //[2,   1,  4,  1,  2,      3]

        //         //Convert Node temp val to Node 3. and delete this temp node. 

        //         temp -> val = temp -> next -> val;

        //         //                 temp                           
        //         //[2,   1,  4,  1,  2,      3]
        //         delete temp -> next;

        //     }
            

        //     temp = temp -> next;
        // }

        
    }
};