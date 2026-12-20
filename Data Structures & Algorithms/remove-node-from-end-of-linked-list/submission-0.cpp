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
    int Length_Node(ListNode* head){
        int n = 0;
        while(head != nullptr){
            head=head->next;
            n++;
        }
        return n;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int x = Length_Node(head) - n + 1;
        if(x == 1){
            if(head->next != nullptr){
                head=head->next;
                return head;
            }
            return nullptr;
        }
        int cnt = 1;
        ListNode* c = head;
        ListNode* p = nullptr;
        while(cnt < x && c != nullptr){
            p = c;
            c = c->next;
            cnt++;
        }
        if(cnt == x){
            p->next = c->next;
            c->next = nullptr;
            delete(c);
        }
        return head;
    }
};
