// Pushed: 2026-12-12 05:03:45 UTC
// Difficulty: Medium
// Runtime: 203 ms
// Memory: 99.5 MB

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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        int c=-1;
        ListNode* ptr=list1,*prev=list1;
        ListNode* end=list2;
         while(end->next!= NULL)end=end->next;
        while(ptr->next != NULL){
            ++c;
            if(a==c){
                if(a==0)
                    list1=list2;
                else
                prev->next=list2;
            }
            if(b==c){
                end->next=ptr->next;
                break;
            }
            prev=ptr;
            ptr=ptr->next;
        }
        return list1;
    }
};