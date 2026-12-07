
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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        // --------------------------------------------------
        // STEP 1: BASE CASES
        // --------------------------------------------------

        // If the list is empty or contains only one node,
        // there is nothing to reverse.
        // If left == right, the selected section has only
        // one node, so the list remains unchanged.

        if(head == nullptr || head->next == nullptr || left == right) {
            return head;
        }

        // --------------------------------------------------
        // STEP 2: LOCATE THE LEFT AND RIGHT NODES
        // --------------------------------------------------

        // Both pointers initially point to the first node.
        // We use 1-based indexing, so both counters start at 1.

        ListNode* tempLeft = head;
        ListNode* tempRight = head;

        int countLeft = 1;
        int countRight = 1;

        // Move tempLeft to the node at position 'left'.

        while(countLeft < left) {
            countLeft++;
            tempLeft = tempLeft->next;
        }

        // Move tempRight to the node at position 'right'.

        while(countRight < right) {
            countRight++;
            tempRight = tempRight->next;
        }


        // --------------------------------------------------
        // STEP 3: POINTER DECLARATIONS
        // --------------------------------------------------

        // next preserves the next node before reversing
        // the current node's connection.

        ListNode* next;

        // prev initially points to nullptr because the first
        // node of the selected section will become its tail.

        ListNode* prev = nullptr;


        // --------------------------------------------------
        // CASE 1: LEFT IS AT THE HEAD
        // --------------------------------------------------

        // Example:
        // Input:  1 -> 2 -> 3 -> 4 -> 5
        // left = 1, right = 3
        //
        // Output: 3 -> 2 -> 1 -> 4 -> 5

        if(tempLeft == head) {

            // Preserve the node immediately after the
            // right boundary before modifying any links.

            ListNode* nextNodeAfterTempRight = tempRight->next;

            // Reverse the selected section.
            // The loop includes both left and right nodes.

            while(tempLeft != nextNodeAfterTempRight) {

                // Preserve the next node.
                next = tempLeft->next;

                // Reverse the current node's connection.
                tempLeft->next = prev;

                // Move prev forward.
                prev = tempLeft;

                // Move tempLeft forward.
                tempLeft = next;
            }

            // The original head is now the tail of the
            // reversed section.

            tempLeft = head;

            // Connect the original head to the remaining list.
            tempLeft->next = nextNodeAfterTempRight;

            // prev now points to the new head.
            return prev;
        }


        // --------------------------------------------------
        // CASE 2: RIGHT IS AT THE TAIL
        // --------------------------------------------------

        // Example:
        // Input:  1 -> 2 -> 3 -> 4 -> 5
        // left = 3, right = 5
        //
        // Output: 1 -> 2 -> 5 -> 4 -> 3

        else if(tempRight->next == nullptr) {

            // Find and preserve the node immediately before
            // the left boundary.

            ListNode* nodeBeforeTempLeft = head;

            while(nodeBeforeTempLeft->next != tempLeft) {
                nodeBeforeTempLeft = nodeBeforeTempLeft->next;
            }

            // Preserve the original left node.
            // After reversal, this node becomes the new tail.

            ListNode* originalLeft = tempLeft;

            // Reverse the selected section until nullptr.

            while(tempLeft != nullptr) {

                // Preserve the next node.
                next = tempLeft->next;

                // Reverse the connection.
                tempLeft->next = prev;

                // Move prev forward.
                prev = tempLeft;

                // Move tempLeft forward.
                tempLeft = next;
            }

            // Connect the node before the reversed section
            // to the new head of the reversed section.

            nodeBeforeTempLeft->next = prev;

            // Original left node becomes the new tail.
            originalLeft->next = nullptr;

            return head;
        }


        // --------------------------------------------------
        // CASE 3: LEFT AND RIGHT ARE BOTH IN THE MIDDLE
        // --------------------------------------------------

        // Example:
        // Input:  1 -> 2 -> 3 -> 4 -> 5
        // left = 2, right = 4
        //
        // Output: 1 -> 4 -> 3 -> 2 -> 5

        else {

            // Preserve the node immediately after right.

            ListNode* nextNodeAfterTempRight = tempRight->next;

            // Find the node immediately before left.

            ListNode* nodeBeforeTempLeft = head;

            while(nodeBeforeTempLeft->next != tempLeft) {
                nodeBeforeTempLeft = nodeBeforeTempLeft->next;
            }

            // Preserve the original left node.
            // It becomes the tail of the reversed section.

            ListNode* originalLeft = tempLeft;

            // Reverse the selected section.

            while(tempLeft != nextNodeAfterTempRight) {

                // Preserve the next node.
                next = tempLeft->next;

                // Reverse the current connection.
                tempLeft->next = prev;

                // Move prev forward.
                prev = tempLeft;

                // Move tempLeft forward.
                tempLeft = next;
            }

            // Reconnect the original left node (now the tail)
            // to the remaining part of the linked list.

            originalLeft->next = nextNodeAfterTempRight;

            // Connect the node before left to the new head
            // of the reversed section.

            nodeBeforeTempLeft->next = prev;

            // Original head remains unchanged.
            return head;
        }
    }
};
