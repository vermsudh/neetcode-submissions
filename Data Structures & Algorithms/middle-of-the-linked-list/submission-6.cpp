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
    ListNode* middleNode(ListNode* head) {
        
        //Another approach
        //Count the number of nodes using 2 indepedent loops. 
        //TC : O(n) + O(n) => O(2n) which is O(n) only

        ListNode* temp = head;
        int count = 0;
        while(temp != nullptr){
            count++;
            temp = temp -> next;
        }

        //count have the number of nodes. 
        // if count = 5 for example
        // middle node would be Node 3. 

        // if count = 6 for example
        // middle node would be Node 4

        temp = head;//initlize the temp back to head to point to null.

        //We have to run the temp from node 1 to middle.

        //We are going to make newHead now.
        int mid = count / 2; 
        int i = 0;
        while(i < mid){
            i++;
            temp = temp -> next;
        }

        return temp;


        //-----------------------
        //Give: 
        //We have been give the head of the LL. 
        //The list is SLL which moves only in one direction. 

        //Example head = [1,2,3,4,5]
        //We know that the middle node in this LL is 3, so 3 would become a new head to return this [3,4,5]

        //If there is two middle nodes, we would have to return the second middle. 

        //The most optimal solution for this would be to use slow and fast pointer approach. 
        //Where we move the fast pointer by 2 nodes and slow pointer by 1. 
        //If we do the maths. the moment fast pointer reaches the tail. the slow will be exactly at the middle of the LL. 

        // ListNode* fast = head;
        // ListNode* slow = head;

        //Now, when we move the fast pointer on the SLL. 
        //Dry run
        // Example 1: [1,2,3,4,5]

        //Both starts from head which is node 1.

        // 1) iteration. 
        // slow will be at Node 2
        // fast will be at Node 3

        // 2) iteration.
        // slow will be at Node 3
        // fast will be at Node 5.

        //now if we observe carefully. it would be better that if we stop the loop now because we won't be able to get a valid node
        //if we move the fast by 2. as Node 5 -> next is equall to nullptr. and anything after nullptr will never be a valid node. 
        //So we have to run a loop until fast -> next != nullptr;

        // Example 1: [1,2,3,4,5,6]

        // 1) iteration. 
        // slow will be at Node 2
        // fast will be at Node 3

        // 2) iteration.
        // slow will be at Node 3
        // fast will be at Node 5.

        // 3) iteration
        // slow will be at Node 4.
        // fast will be at Node nullptr. 

        //Now, we have to stop the fast as we know that we have reached the last pointer which is null and we won't find the 
        // so we would have to stop when fast becomes nullptr. 



        // while(fast != nullptr && fast -> next != nullptr){
        //     slow = slow -> next;//move by 1
        //     fast = fast -> next -> next;//move by 2 
        // }

        // return slow;

        
    }
};