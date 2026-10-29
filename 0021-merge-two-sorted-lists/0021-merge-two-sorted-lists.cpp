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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* temp = list1;
        ListNode* temp2 = list2;
        ListNode* dummy = new ListNode(-1);
        ListNode* d = dummy;
        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val <= list2->val) {
                d->next=new ListNode(list1->val);
                d=d->next;
                list1=list1->next;
            }
            else{
             d->next=new ListNode(list2->val);
             d=d->next;
             list2=list2->next;
            }
        }
             if(list1!=nullptr){
                d->next=list1;
             }
             if(list2!=nullptr){
                d->next=list2;
             }
        return dummy->next;
    }
};