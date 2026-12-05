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

    //Since this function is going to return a new head which is going to be node 1 instead of node 2 after reversal. 
    ListNode* reverseLL(ListNode* head){
        //We are going to use pointers to reverse the list. 
        //curr will be at the head which is 
        //Currently, we have the list like this head : 2 -> 1 -> nullptr. || After the the reversal it should be like this: head : 1 -> 2 -> nullptr
        //We are going to make Node 2 as curr.
        ListNode* curr = head;
        ListNode* prev = nullptr; // We will have prev pointer which will keep track of the previous nodes of curr 
        ListNode* next; // This will keep track of the next nodes .

        while(curr != nullptr){
            //We need to change the connections. 
            //Since this ia SLL, we can't travese backwards but we have break the connection of curr -> next to point to prev node. 
            
            next = curr -> next; //preserving the next node first in order to establish the connections. As when we move the pointers, we need to know where is the next node. 
            curr -> next = prev;

            prev = curr;
            curr = next; 
        }
        return prev;// when the prev pointer reaches to the tail which Node 1. We would need to return that. 
    }   

    bool isPalindrome(ListNode* head) {
        //We need to check if the nodes are palindromic or not. 

        //There is one way to find it the lists is palindromic is by counting the number of nodes. 
        //Getting the middle point. 
        //We can reverse the second half part of the List which in this case would be 3 -> 2 -> 1
        //There is a one edge case that we would need to take of is that when we have even number of nodes. 
        //We can take equal number of nodes on both sides. However, when we have odd number of nodes,
        //we would have skip starting node. 

        //For example: when we have this example : 1 -> 2 -> 3 -> 2 -> 1 -> nullptr
        //Now, we have to need to check where is the mid point. 
        //First we get the count when we do the first traversal. 
        //After this, we would need to calculate the mid by dividing the count by 2.
        //In this case. the mid is going to be at 2. 
        //So, our second half would be 3 -> 2 -> 1.
        //Since this is a odd number of nodes. We would have to skip the first node and reverse the rest of the part. 


        //Lets write the traversal part for counting the number of nodes. 
        ListNode* temp = head;
        int count = 0; 
        while(temp != nullptr){
            count++;
            temp = temp -> next;//increment the count. 
        }
        //Now we have number of nodes stored in count. 

        //Inorder to find the mid.
        int mid = count / 2;

        //Now, we would know the mid point. 
        //We are going to create another pointer for the second half and land that up on the starting point of 
        //second half list. 

        ListNode* newTemp = head;

        //We would need another loop to run from 0 to mid to bring the newTemp to the second half node. 

        int i = 0;
        //moving newTemp from 0 to 2 : so 2 nodes. newTemp will land on node 3
        while(i < mid){
            i++;
            newTemp = newTemp -> next; 
        }

        //Now, we have to take care of the edge case when our List have odd number of nodes. 
        if(count % 2 != 0){
            //If the list have odd number of nodes. 
            //In that case, skip the first node and start the reversing of the second half list from Node 2. 
            newTemp = newTemp -> next; // next is the pointer that is pointing to the next node. 
        }

        //Now, we would have to reseverse the list. 
        //For this we will create a function called reverseLL which will assig newTemp as the new head of second half list.

        //Now lets use that function that we have created. 

        ListNode* secondReversed = reverseLL(newTemp);

        //Now we need to compare the node values of both the parts. 
        //We would need to run loop and compare the temp -> val and newTemp -> val to see if they are matching. 

        //Lets initlize the temp back to head as it is currently point to the taill right now when we did the count .

        temp = head; 

        while(secondReversed != nullptr){
            if(temp -> val != secondReversed -> val){
                return false;
            }
            //move the pointers of both the lists. 
            temp = temp -> next;
            secondReversed = secondReversed -> next;
        }
        return true; 
    }
};