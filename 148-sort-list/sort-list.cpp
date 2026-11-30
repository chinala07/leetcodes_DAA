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
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) {
            return head;
        }

        int n = 0;
        for (ListNode* curr = head; curr != nullptr; curr = curr->next) {
            ++n;
        }

        ListNode dummy(0, head);

        for (int step = 1; step < n; step <<= 1) {
            ListNode* prev = &dummy;
            ListNode* curr = dummy.next;

            while (curr != nullptr) {
                ListNode* left = curr;
                ListNode* right = split(left, step);
                curr = split(right, step);

                prev = mergeTwoLists(prev, left, right);
            }
        }

        return dummy.next;
    }

private:
    // Detaches `step` nodes starting at `head` and returns the start of the remainder.
    ListNode* split(ListNode* head, int step) {
        if (!head) {
            return nullptr;
        }
        for (int i = 1; i < step && head->next != nullptr; ++i) {
            head = head->next;
        }
        ListNode* rest = head->next;
        head->next = nullptr;
        return rest;
    }

    // Merges sorted lists `l1` and `l2` after `prev`, returning the new tail of the merged section.
    ListNode* mergeTwoLists(ListNode* prev, ListNode* l1, ListNode* l2) {
        while (l1 != nullptr && l2 != nullptr) {
            if (l1->val <= l2->val) {
                prev->next = l1;
                l1 = l1->next;
            } else {
                prev->next = l2;
                l2 = l2->next;
            }
            prev = prev->next;
        }
        prev->next = (l1 != nullptr) ? l1 : l2;
        while (prev->next != nullptr) {
            prev = prev->next;
        }
        return prev;
    }
};