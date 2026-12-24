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
    ListNode* swapNodes(ListNode* head, int k) {
        if (head->next == nullptr) {
            return head;
        }
        int length = 1;
        ListNode* temp = head;
        ListNode* first;
        while (temp->next != nullptr) {
            if (length == k) {
                first = temp;
            }
            temp = temp->next;
            length++;
        }
        if (k == length) {
            swap(temp->val, first->val);
        }
        temp = head;
        cout << length << endl;
        cout << first->val << endl;
        for (int i = 0; i < length - k; ++i) {
            temp = temp->next;
        }
        cout << temp->val << endl;
        swap(temp->val, first->val);
        return head;
    }
};
