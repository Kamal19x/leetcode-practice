/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
           slow=slow->next;
           fast=fast->next->next;
           if(slow==fast){
            ListNode* slow2=head;
            while(slow2!=fast){
                slow2=slow2->next;
                fast=fast->next;
            }
            return slow2;
           }
        }
        return nullptr;
    }
};