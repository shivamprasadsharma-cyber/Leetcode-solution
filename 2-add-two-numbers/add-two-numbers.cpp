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
        ListNode *l3; 
        ListNode *temp ;
        int sum = l1->val + l2->val;
        int carry =0;
        if(sum>9){
            l3 = new ListNode(sum%10);
            carry = 1;
        }
        else{
            l3 = new ListNode(sum);
        }
        temp = l3;
        l1 = l1->next, l2= l2->next;
        while(l1!= NULL && l2!=NULL){
            sum = l1->val+l2->val+ carry;
            ListNode *temp1;
            if(sum>9){
                temp1= new ListNode(sum%10);
                carry =1;
            }
            else{
                temp1 = new ListNode(sum);
                carry =0;
            }
            temp->next = temp1 ;
            temp = temp1;
            l1 = l1->next, l2= l2->next;
        }
        while(l1!=NULL){
            sum = carry +l1->val;
            ListNode *temp1;
            if(sum>9){
                temp1 =new ListNode(sum%10);
                carry =1;
            }
            else{
                carry=0;
                temp1 =new ListNode(sum);
            }
            temp->next = temp1;
            temp = temp1;
            l1= l1->next;
        }
        while(l2!=NULL){
            sum = carry +l2->val;
            ListNode *temp1;
            if(sum>9){
                temp1 =new ListNode(sum%10);
                carry =1;
            }
            else{
                carry=0;
                temp1 =new ListNode(sum);
            }
            temp->next = temp1;
            temp = temp1;
            l2= l2->next;
        }
        if(carry ==1){
            ListNode *temp1 = new ListNode(carry);
            temp->next = temp1;
            temp =temp1;
            return l3;
        }
        return l3;
    }
};