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
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        ListNode* dummyNode = new ListNode(-1);
        ListNode* curr = dummyNode;

        int carry = 0;

        while (temp1 != NULL || temp2 != NULL) {
            int sum = carry;
            if (temp1 != NULL) {
                sum = sum + temp1->val;
            }
            if (temp2 != NULL) {
                sum = sum + temp2->val;
            }
            curr->next = new ListNode(sum % 10);
            carry = sum / 10;
            curr = curr->next;
            if (temp1 != NULL) {
                temp1 = temp1->next;
            }
            if (temp2 != NULL) {
                temp2 = temp2->next;
            }
            if (carry) {
                curr->next = new ListNode(carry);
            }
        }
        return dummyNode->next;
    }
};

// class Solution {
// public:
//     ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
//         ListNode* dummy = new ListNode(0);
//         ListNode* l3 = dummy;
//         int carry = 0;
//         while (l1 != NULL || l2 != NULL) {
//             if (l1 != NULL && l2 != NULL) {
//                 int sum = l1->val + l2->val + carry;
//                 l3->next = new ListNode(sum % 10);
//                 l3 = l3->next;
//                 carry = sum / 10;
//                 l1 = l1->next;
//                 l2 = l2->next;
//             } else if (l1 != NULL && l2 == NULL) {
//                 int sum = l1->val + carry;
//                 l3->next = new ListNode(sum % 10);
//                 l3 = l3->next;
//                 carry = sum / 10;
//                 l1 = l1->next;
//             } else if (l1 == NULL && l2 != NULL) {
//                 int sum = l2->val + carry;
//                 l3->next = new ListNode(sum % 10);
//                 l3 = l3->next;
//                 carry = sum / 10;
//                 l2 = l2->next;
//             }
//         }
//         if (carry != 0) {
//             l3->next = new ListNode(carry);
//         }
//         return dummy->next;
//     }
// };