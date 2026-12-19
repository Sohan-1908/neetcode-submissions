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
            ListNode* c1 = t1;
            ListNode* c2 = p;
            t1=t1->next;
            p=p->next;
            c1->next=c2;
            c2->next=t1;
            c1=t1;
            c2=p;
        }
    }
};
