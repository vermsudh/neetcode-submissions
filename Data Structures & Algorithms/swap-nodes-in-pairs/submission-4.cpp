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
        //We have to swap the pairs in this SLL. 
        //We know that we have only one direction in SLL and it is going to move in one direction. 
        //We can solve this question using 2 pointers approach which will be the most optamized solution for this question.
        //However, we can also sove this using recursion. 

        //2 pointers approach. 

        //Lets take care of the Base Case. 
        //We know that a pair consists of 2 pairs And if we have only one node. Then we would have to just return that node.
        //Also, if we do not have any nodes when the SLL is empty, we will simply return the head. 

        //Base case
        if(head == nullptr || head -> next == nullptr) return head;

        //Now, we have to take our pointers. 
        //How about we take two pointers first and second - the pair that we have to swap. 
        // So firstly, we have to swap 4 and 7. 
        //Before we swap and break. the connection and establish a new connection, we would have to presever the connection of the Node
        //that is after these the pairs that we have. 

        // So we would have to preseve Node 2 before we swap the the pairs to not loose the the rest of the SLL as we would have to join
        // the swapped pair back to Node 2. 
        //We can take this as third pointers. 

        //We would also have to take a prev pointer before the pairs in order to maintain the connections. 
        ListNode* prev = nullptr;
        //[4,7,2,9] 
        ListNode* first = head; // 4
        ListNode* second = head -> next; // 7
        ListNode* third = nullptr; // we will initlize the value of third inside the traversal loop.  // 2

        //We know that we have to keep on swapping the pairds until we have a valid nodes in first and second. 
        //Assum we have this SLL -> [1, 2, 3] We can pair 1 and 2 and after this swap, when we try to find the next pair. First would be 3 
        //and second would be null as there is no value. So, we would have to stop our loop and return the Swappped SLL. 

        //Also, if you notice when we swap our first pair 1 and 2. At first the head is Node 1. When we swap, the head will be Node 2. 
        //So second will become head. 

        while(first != nullptr && second != nullptr){
            //Lets presever the third node every single time before we break the connection and establish a new one. 

            third = second -> next; //Node 2 from example 1. 

            //now, we have to swap our connections of Node 4 and 7 which is first and second. 

            second -> next = first; // Node 7 -> Node 4

            first -> next = third; // Node 4 -> Node 2

            //The prev should point to second. 
            
            // prev -> next = second; // ptr -> Node 7.
            //Now, we know that in first iteration. We should not point our prev to second as this will lead to loosing the head of the SLL. 
            //So, we will establish the prev connection when prev is not nullptr. 
            //Since we are going to move each pointers in this loop, prev will not have nullptr in the next iteration.
            if(prev != nullptr){
                prev -> next = second;
            }
            else{
                head = second; //We have to make the new head as Node 7 during first iteration.
            }

            //Now, we have to move the pointers. 

            //lets move prev first. 

            //Now prev should be at Node 4 which is first. 
            prev = first;

            //Pointer first should be at Node 2 
            first = third;
            //Pointer second should be at Node 9

            //There is one more edge case that we would have to keep in mind is make sure we have a valid third. 
            // • Now look at second: You want second to move to the node after third.
	        // • ❌ Without the if check: If you just wrote second = third->next, you would be doing nullptr->next. Instant crash!
            // During second iteration, since third is still at Node 2. It changes on the next line of code. When it gets on third = nullptr when we execute this second -> next on the second iteration. 
            //This will be the end as if third becomes null, the second will become nullptr which will help us to break from the loop. 

            if(third != nullptr){
                second = third -> next;
            }else{
                second = nullptr;
            }
            //Pointer third will already get initlized on the first line. 
            // third = second -> next;

        }
        //Since we have to return the head 
        return head;
    }
};
