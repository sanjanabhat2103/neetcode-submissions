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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;
        while (curr != nullptr && curr -> next != nullptr) {
            int val1 = curr -> val;
            int val2 = curr -> next -> val;
            int g = gcd(val1, val2);
            ListNode* newNode = new ListNode(g);
            newNode -> next = curr -> next;
            curr -> next = newNode;
            curr = curr -> next -> next;
        }
        return head;
    }
};