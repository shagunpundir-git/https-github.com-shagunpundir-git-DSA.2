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

        if(list1==nullptr){
            return list2;
        }
         if(list2==nullptr){
            return list1;
        }
        ListNode* temp = list1;
        ListNode* temp2  = list2;
       ListNode* dummy = new ListNode();
       ListNode* curr = dummy;
        while(temp!=nullptr&&temp2!=nullptr){
            if(temp->val<=temp2->val){
            curr->next=temp;
            temp = temp->next;
            }
        else {
        curr->next=temp2;
        temp2=temp2->next;
        }
        curr = curr->next;
        }
        if(temp != nullptr)
            curr->next = temp;
        else
            curr->next = temp2;
        return dummy->next;
    }
};