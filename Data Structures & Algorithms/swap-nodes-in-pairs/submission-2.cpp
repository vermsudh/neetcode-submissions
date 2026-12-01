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
        //We are going to solve this question using three pointers approach or Recursion. 
        //Since we will be able to solve this question in TC: O (n) and SC: O (1) with 2 pointers. Lets try to implement that first. 

        //Assume we have this node where we have head = [1, 2, 3, 4]

        //Nodes : head : 1 -> 2 -> 3 -> 4 -> nullptr

        //We are going to take four pointers. 
        //1) prev pointer which will start at nullptr. 
        ListNode* prev = nullptr;
        //2) first pointer which will start from head. 
        ListNode* first = head;
        //3) second pointer which will the node after head. 
        ListNode* second = head -> next;

        //Now, lets thinkg of the base case where no node exists or only one node exists? 
        if(head == nullptr || head -> next == nullptr) return head;// In this case, we simply return head. 
        //For example: head = [] OR head = [1]   : We do not have a valid pair of 2 nodes to swap. 

        //Now, we will have to run a loop. 
        while(first != nullptr && second != nullptr){
            //Lets dry run the conitions for this case 

            //1st iteration, we have initlized the pointers already. 
                //    prev        first   second   third
            //head : nullptr       1 ->     2 ->    3 ->    4 -> nullptr
            
            //4) pointer. Since we are going to establish new connection, we would need to preserve the Node 3 before we break the connection between Node 1 and 2. 
            ListNode* third = second -> next; // since third pointer is coming after second node. 

            //Now, lets establish the connections. 

            
            //a) Now, lets point the second node correctly to the Node first. 
            second -> next = first; // 2 -> 1 -> 3 

            //b) Firstly, we need to point first to the third node which is Node 3. After the swap 2 -> 1 -> 3 -> 4
            first -> next = third;

            //c) Now, we have to update prev 
            
            if(prev != nullptr){
                prev -> next = second; // Now, we have to establish a new connection between prev and second. //Since second is at first.
            }else{
                head = second;
            }

            //New connections afte these conditions. 
            //          prev       first   second   third
            //head : nullptr       2 ->     1 ->      3 ->    4 -> nullptr

            //Now, we would have to update the pointers and shift them for the 2nd iteration. 

            //Now, the next pair that need to swap is going to be 3 and 4. SO first will become Node 3 and second will become Node 4. Third is already intlized at top which will take nullptr. 
            //Prev will become first as prev pointer. 

            prev = first;
             
            first = third; 

            if(third != nullptr){

                second = third -> next;
                
            }else{
                //then second should be nullptr. 
                //If second becomes nullptr, then we will exit out from the loop. 
                second = nullptr;
            }

            //Now, think about the edge cases where we would have to shift the conditions 
            //Firstly, we should know when to stop the loop? 
            //a) when we have nullptr values on first and second pointers. 
            //For example : We have this case : [1,2,3]// We can swap one pair which is 1 and 2. But when we try to find next pair, Our first would be at 3 and our second will be at nullptr. 
            //Since we can't swap this as this is not a valid pair. We would need to just return whatever we have swapper which is head -> 2 -> 1 -> 3 -> nullptr
            //Therefore, while(first != nullptr && second != nullptr){//keep running the loop}

            //b) The second thing that we can notice. 
            //We should update our prev only when it is not nullptr. 
                //For example : In the first iteration in this example : 
                //       prev        first   second   third
                //head : nullptr       1 ->     2 ->    3 ->    4 -> nullptr    
                //currently prev is at nullptr if we update prev -> next = second. Then we can loose our head. So we need to make sure that initlially when our prev is at nullptr. It should just initlize 
                //the new head which is 2 and not update the prev. 
            //Therefore if(prev != nullptr){ prev -> next = second} else {second = head}; Second should be the new head as this the first node that we would have to return. 

            //c) The third condition when we do not have valid third. 
            // In this case: 
            //          prev                        first   second   third
            //head : nullptr       2 ->     1 ->      3 ->    4 ->   nullptr
            //Now, we know that our third is already pointing to third. We won't find any pair as the conditions will be false even if we update. 
            //It would be better if we check if our third is nullptr or not.
            // if(third != nullptr){
            //     second = third -> next;
            // }else{
            //     //then second should be nullptr. 
            //     //If second becomes nullptr, then we will exit out from the loop. 
            //     second = nullptr;
            // }
        }

        return head;
    }
};
