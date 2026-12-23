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
    // vector<int> ans;

    ListNode* swapPairs(ListNode* head) {

        // while(head != nullptr)
        // {
        //     ans.push_back(head->val);
        //     head = head->next;
        // }
        // for(int i = 0; i + 1 < ans.size(); i += 2)
        // {
        //     swap(ans[i], ans[i + 1]);
        // }
        // ListNode* newhead = nullptr;
        // ListNode* temp = nullptr;

        // for(int i = 0; i < ans.size(); i++)
        // {
        //     ListNode* newnode = new ListNode(ans[i]);
        //     if(newhead == nullptr)
        //     {
        //         newhead = newnode;
        //         temp = newnode;
        //     }
        //     else
        //     {
        //         temp->next = newnode;
        //         temp = newnode;
        //     }
        // }
        // return newhead;

    
//         if(head == nullptr)
//             return nullptr;

//         ListNode* temp = head;

//         while(temp != nullptr && temp->next != nullptr)
//         {
//             swap(temp->val, temp->next->val);
//             temp = temp->next->next;
//         }

//         return head;



        if(head == nullptr || head->next == nullptr)
            return head;

        ListNode* prev = nullptr;
        ListNode* temp = head;

        head = head->next;

        while(temp != nullptr && temp->next != nullptr)
        {
            ListNode* x = temp->next;

            temp->next = x->next;
            x->next = temp;

            if(prev != nullptr)
                prev->next = x;

            prev = temp;
            temp = temp->next;
        }

        return head;
    }
};
   

