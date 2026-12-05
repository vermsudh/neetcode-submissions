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
    ListNode* reverseLL(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next;

        while(curr != nullptr){
            next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

    ListNode* removeNode(ListNode* head, int n){
        //Now, we have the reversed List which is 

        //head: 4 -> 3 -> 2 -> 1 -> nullptr;

        //Now, lets just focus on removing the n'th node. 

        //Possibility of nth location
        //1) n could be at the head node which is 4. 
        //2) It could be in the middle.
        //3) It could be on the tail node. 

        //We are going to use these pointers in order to form a new connections. 
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next;
        //We will start our count from 1 which is head : 4
        int count = 1; //We are going to increment this when we move through the List. 

        //We will need to take care of these cases in order to remove the node and be sure that we do not loose our LinkedList. 
        while(curr != nullptr){

            //remove the n'th node now which is n = 2. 
            //Since we need to know the number of node that we would need to delete. 
            //We would need to count the number of nodes and when the count is equal to n. We would know that we have to delete that node.

            //In any scenario, if our n == count

            if(count == n){
                //In this case, we will find our node that we have to delete. 
                
                if(curr == head){
                    //head: 4 -> 3 -> 2 -> 1 -> nullptr;
                    //suppose our n = 1

                    //We know that temp is at head. 
                    //We have to make a new head in this case which is going to be 3 and we will have to return that head. 

                    head = curr -> next; // we have moved the head to the next node. 

                    curr -> next = nullptr; // deference thet temp which is at older head Node 4. 

                    delete curr; // delete that node now. 

                    return head; // since we have successfully deleted the head which is the n'th node. We can return directly

                }
                else if(curr -> next == nullptr){
                    //Now assume we have to delete the tail node. 

                    //head: 4 -> 3 -> 2 -> 1 -> nullptr;
                    //suppose our n = 4

                    //now assume curr is at tail node and we have to delete it. 

                    //We would need to point its prev pointer to null and delete this. 

                    prev -> next = nullptr;

                    delete curr;

                    return head;

                }
                else{// when our nth node is in the middle. 

                    next = curr -> next;//preserving the next node first.

                    prev -> next = next;//pointing Node 4 to Node 2

                    curr -> next = nullptr;//Now, we need to deference curr.

                    delete curr; // delete the curr. 
                    
                    curr = next; // assign curr to next. 

                }
            }
            prev = curr;

            count++;
            
            curr = curr -> next;

        }
        return head;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //We can revers this list first and then remove the nth node and revese it back. 

        //head = 1 -> 2 -> 3 -> 4 -> nullptr;
        // nullptr <- 1 <- 2 <- 3 <- 4 <- head;
        //Now, we have to delete the nth node. 
        //There can be three possibility now. 

        ListNode* reversedList = reverseLL(head);

        //Now we have the reversed List head in this : reversedList

        //Now we have to call our delete function to delete the nth node from the back of the list. 
        reversedList = removeNode(reversedList, n);

        //Reversing it again to return the ans. 
        ListNode* originalList = reverseLL(reversedList);

        return originalList;

    }
};
