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
    ListNode* swapPairs(ListNode* head) {
       ListNode* dummy = new ListNode(-1);  
       dummy->next = head;
      ListNode* temp = dummy;
       while(temp->next!=nullptr&&temp->next->next!=nullptr){
        ListNode* prev = temp->next;
        ListNode* nextt = temp->next->next;

        prev->next=nextt->next;
        nextt->next=prev;
        temp->next = nextt;
        temp = prev;

       }
       return dummy->next;
    }
};