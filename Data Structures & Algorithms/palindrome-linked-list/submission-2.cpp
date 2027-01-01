
class Solution {
public:
    bool isPalindrome(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        // Find middle
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Reverse second half
        ListNode* prev = nullptr;
        ListNode* curr = slow;

        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // Compare both halves
        ListNode* firstH = head;
        ListNode* secH = prev;

        while (secH != nullptr) {
            if (firstH->val != secH->val) {
                return false;
            }

            firstH = firstH->next;
            secH = secH->next;
        }

        return true;
    }
};
