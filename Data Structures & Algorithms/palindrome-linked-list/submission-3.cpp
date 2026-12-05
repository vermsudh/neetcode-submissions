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
    bool isPalindrome(ListNode* head) {
        //We can solve this question using stack as well. 
        //We can store the node data inside the stack.
        //Once we have stored it, In the second loop, we can do the comparison as we again
        // travese throught the List. 

        ListNode* temp = head;
        stack <int> st;

        while(temp != nullptr){
            //Lets traverse on the list nodes value inside the stack. 
            st.push(temp -> val);
            temp = temp -> next;
        }   

        //We have stored all the nodes data inside the stack.

        //Now, lets bring temp back to head.
        temp = head;

        //Lets run another loop to compare the temp -> val with stack val stored in the stack. 

        while(temp != nullptr){
            
             // Get the topmost element
            int c = st.top();
            

            if(temp -> val != c){
                return false;
            }
            st.pop();
            //move temp and delete the top from the stack one by one. 
            temp = temp -> next;
        }

        //if all the values are matching, then return true .
        return true;

    }
};