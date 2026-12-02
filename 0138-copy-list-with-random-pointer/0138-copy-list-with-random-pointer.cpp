
class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head==NULL)
            return NULL;

        unordered_map<Node*,Node*> mp;

        Node* curr=head;

        while(curr!=NULL) {
            mp[curr]=new Node(curr->val);
            curr=curr->next;
        }

        curr=head;

        while(curr!=NULL) {
            mp[curr]->next=(curr->next==NULL)?NULL:mp[curr->next];
            mp[curr]->random=(curr->random==NULL)?NULL:mp[curr->random];

            curr=curr->next;
        }

        return mp[head];
    }
};
