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
   unordered_set<ListNode*>m;
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        while(headA!=nullptr){
            m.insert(headA);
            headA=headA->next;
        }
        while(headB!=nullptr){
            if(m.count(headB)){
                return headB;
            }else{
                headB=headB->next;
            }
            
        }
        return nullptr;
    }
};