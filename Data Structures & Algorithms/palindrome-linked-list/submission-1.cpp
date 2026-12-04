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

    // Function to reverse a linked list.
    ListNode* reverseLL(ListNode* head) {

        // prev stores the previous node.
        // Initially, there is no previous node.
        ListNode* prev = nullptr;

        // curr starts from the head of the linked list.
        ListNode* curr = head;

        while(curr != nullptr) {

            // Store the next node before reversing the link.
            // Otherwise, we would lose access to the remaining list.
            ListNode* next = curr->next;

            // Reverse the current node's link.
            curr->next = prev;

            // Move prev one step forward.
            prev = curr;

            // Move curr to the previously saved next node.
            curr = next;
        }

        // prev now points to the new head of the reversed list.
        return prev;
    }


    bool isPalindrome(ListNode* head) {

        // STEP 1: Count the total number of nodes.

        // temp traverses the original linked list.
        ListNode* temp = head;

        int count = 0;

        while(temp != nullptr) {
            count++;
            temp = temp->next;
        }

        // STEP 2: Find the starting position of the second half.

        // Integer division gives us the midpoint.
        int mid = count / 2;

        int i = 0;

        // newTemp will locate the beginning of the second half.
        ListNode* newTemp = head;

        // Move newTemp forward by mid nodes.
        while(i < mid) {
            i++;
            newTemp = newTemp->next;
        }

        // For an odd-length list, skip the middle node.
        // The middle node does not need to be compared.
        if(count % 2 != 0) {
            newTemp = newTemp->next;
        }

        // STEP 3: Reverse the second half.

        // reversedSecondHalf points to the new head
        // of the reversed second half.
        ListNode* reversedSecondHalf = reverseLL(newTemp);

        // STEP 4: Compare both halves.

        // Reset temp to the beginning of the original list.
        temp = head;

        // Traverse the reversed second half.
        while(reversedSecondHalf != nullptr) {

            // Compare the values of corresponding nodes.
            if(temp->val != reversedSecondHalf->val) {
                return false;
            }

            // Move both pointers forward.
            temp = temp->next;
            reversedSecondHalf = reversedSecondHalf->next;
        }

        // All corresponding values matched.
        return true;
    }
};
