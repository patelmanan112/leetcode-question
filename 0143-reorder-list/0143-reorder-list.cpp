class Solution {
public:
    void reorderList(ListNode* head) {
        // ListNode* fast = head;
        // ListNode* slow = head;
        // while(fast->next != nullptr && fast->next->next != nullptr){
        //     fast = fast->next->next;
        //     slow = slow->next; 
        // }
        // ListNode* second = slow->next;
        // slow->next = nullptr;
        // ListNode* temp = second;
        // ListNode* ans = nullptr;
        // ListNode* pre = nullptr;
        // while(temp !=nullptr){
        //     pre = temp->next;
        //     temp->next = ans;
        //     ans = temp;
        //     temp = pre;

        // }
        // ListNode* first = head;
        // second = ans;
        // while(second != nullptr){
        //     ListNode* firstNext = first->next;
        //     ListNode* secondNext = second->next;

        //     first->next = second;
        //     second->next = firstNext;

        //     first = firstNext;
        //     second = secondNext;
        // }
        // return;

        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != nullptr && fast->next->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = nullptr;

        stack<ListNode*> ans;
        ListNode* curr = second;
        while(curr != nullptr){
            ans.push(curr);
            curr = curr->next;
        }
        ListNode* first = head;
        while(!ans.empty()){
            ListNode* firstNext = first->next;
            ListNode* topValue = ans.top();
            ans.pop();
            topValue->next = firstNext;
            first->next = topValue;
            first = topValue->next;
        }
        return;
    }   
};