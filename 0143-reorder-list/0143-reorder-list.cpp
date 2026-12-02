
class Solution {
public:
    void reorderList(ListNode* head) {
        if(head==NULL || head->next==NULL)
            return;

        ListNode* slow=head;
        ListNode* fast=head;

        while(fast->next!=NULL && fast->next->next!=NULL) {
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* prev=NULL;
        ListNode* curr=slow->next;
        slow->next=NULL;

        while(curr!=NULL) {
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }

        ListNode* first=head;
        ListNode* second=prev;

        while(second!=NULL) {
            ListNode* t1=first->next;
            ListNode* t2=second->next;

            first->next=second;
            second->next=t1;

            first=t1;
            second=t2;
        }
    }
};
