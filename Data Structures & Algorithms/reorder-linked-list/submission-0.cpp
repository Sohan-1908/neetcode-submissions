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
    void reorderList(ListNode* head) {
        ListNode* m = head;
        ListNode* f = head;
        while(f != nullptr && f->next != nullptr){
            f = f->next->next;
            m = m->next;
        }
        ListNode* t2 = m->next;
        m->next=nullptr;
        ListNode* c = t2;
        ListNode* p = nullptr;
        while(t2 != nullptr){
            t2=t2->next;
            c->next=p;
            p=c;
            c=t2;
        }
        ListNode* t1 = head;
        while(p != nullptr){
            ListNode* n1 = t1->next;
            ListNode* n2 = p->next;
            t1->next=p;
            p->next=n1;
            t1=n1;
            p=n2;
        }
    }
};
