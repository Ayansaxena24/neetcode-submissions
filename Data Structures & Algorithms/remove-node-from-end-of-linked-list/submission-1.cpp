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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count = 0;
        ListNode* curr = head;
        while(curr!=nullptr)
        {
            count++;
            curr = curr->next;
        }
        int removedNode = count - n;

        if (removedNode == 0) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        curr = head;
        for (int i = 0; i < removedNode - 1; i++) {
            curr = curr->next;
        }
        ListNode* nodeToDelete = curr->next;
        curr->next = curr->next->next;
        delete nodeToDelete;
        
        return head;
    }
};
