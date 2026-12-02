
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL)
            return head;

        ListNode* slow=head;
        ListNode* fast=head->next;

        while(fast!=NULL && fast->next!=NULL) {
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* mid=slow->next;
        slow->next=NULL;

        ListNode* left=sortList(head);
        ListNode* right=sortList(mid);

        ListNode dummy(0);
        ListNode* tail=&dummy;

        while(left!=NULL && right!=NULL) {
            if(left->val<right->val) {
                tail->next=left;
                left=left->next;
            }
            else {
                tail->next=right;
                right=right->next;
            }
            tail=tail->next;
        }

        tail->next=(left!=NULL)?left:right;

        return dummy.next;
    }
};
