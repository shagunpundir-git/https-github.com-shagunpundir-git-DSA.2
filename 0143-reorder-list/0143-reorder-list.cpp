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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=nullptr&&fast->next!=nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* rev = slow;
        ListNode* next = nullptr;
        ListNode* prev = nullptr;
        while(rev!=nullptr){
next=rev->next;
rev->next=prev;
prev=rev;
rev=next;
        }
        ListNode* left = head;
        ListNode* right = prev;
        while( right->next != nullptr){
            ListNode* nextLeft = left->next;
            ListNode* nextRight = right->next;
            left->next = right;
            right->next = nextLeft;
            left = nextLeft;
            right = nextRight;
        }

    }
};