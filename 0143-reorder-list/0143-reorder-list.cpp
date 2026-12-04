class Solution {
public:
    void reorderList(ListNode* head) {

        // if (head == NULL || head->next == NULL)
        //     return;
        // ListNode* slow = head;
        // ListNode* fast = head;

        // while (fast->next != NULL && fast->next->next != NULL) {
        //     slow = slow->next;
        //     fast = fast->next->next;
        // }

        // ListNode* second = slow->next;
        // slow->next = NULL;

        // ListNode* temp = second;
        // ListNode* ans = NULL;
        // ListNode* pre = NULL;

        // while (temp != NULL) {
        //     pre = temp->next;
        //     temp->next = ans;
        //     ans = temp;
        //     temp = pre;
        // }

        // ListNode* first = head;
        // second = ans;

        // while (second != NULL) {
        //     ListNode* firstNext = first->next;
        //     ListNode* secondNext = second->next;

        //     first->next = second;
        //     second->next = firstNext;

        //     first = firstNext;
        //     second = secondNext;
        // }

        // return;

        ListNode* fast = head;
        ListNode* slow = head;
        while(fast->next != nullptr && fast->next->next != nullptr){
            fast = fast->next->next;
            slow = slow->next; 
        }
        ListNode* second = slow->next;
        slow->next = nullptr;
        ListNode* temp = second;
        ListNode* ans = nullptr;
        ListNode* pre = nullptr;
        while(temp !=nullptr){
            pre = temp->next;
            temp->next = ans;
            ans = temp;
            temp = pre;

        }
        ListNode* first = head;
        second = ans;
        while(second != nullptr){
            ListNode* firstNext = first->next;
            ListNode* secondNext = second->next;

            first->next = second;
            second->next = firstNext;

            first = firstNext;
            second = secondNext;
        }
        return;
    }   
};