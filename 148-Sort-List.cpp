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

    ListNode* merge(ListNode* a, ListNode* b)
    {
        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while(a != nullptr && b != nullptr)
        {
            if(a->val < b->val)
            {
                temp->next = a;
                a = a->next;
            }
            else
            {
                temp->next = b;
                b = b->next;
            }
            temp = temp->next;
        }

        if(a != nullptr)
            temp->next = a;
        else
            temp->next = b;
        return dummy->next;
    }
    ListNode* sortList(ListNode* head)
    {
        if(head == nullptr || head->next == nullptr)
            return head;

        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* right = slow->next;
        slow->next = nullptr;

        ListNode* left = sortList(head);
        right = sortList(right);
        return merge(left, right);
    }
};