/*
我的做法 : 利用进位去逐位相加,最后再考虑较长的那一个
*/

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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *p = l1, *q = l2; // 两个指针指向两个链表的第一个节点
        ListNode *re_link = new ListNode; // 用于返回的链表的表头
        ListNode *r = re_link;
        int c = 0; // 进位
        while(p != nullptr && q != nullptr){
            r->val = (p->val + q->val + c) % 10;
            if(p->val + q->val + c >= 10) c =1;
            else c = 0;
            p = p->next;
            q = q->next;
            if(p != nullptr || q != nullptr || c == 1){
                r->next = new ListNode();
                r = r->next;
            }
        }
        while(p != nullptr){
            r->val = (p->val + c) % 10;
            if(p->val + c >= 10) c =1;
            else c = 0;
            p = p->next;
            if(p != nullptr || c == 1){
                r->next = new ListNode();
                r = r->next;
            }
        }
        while(q != nullptr){
            r->val = (q->val + c) % 10;
            if(q->val + c >= 10) c =1;
            else c = 0;
            q = q->next;
            if (q != nullptr || c == 1){
                r->next = new ListNode();
                r = r->next;
            }
        }
        if (c == 1) r->val = c;
        return re_link;
    }
};

/*
答案做法 : 
*/
