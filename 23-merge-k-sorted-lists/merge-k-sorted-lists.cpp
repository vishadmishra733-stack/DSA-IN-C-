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
ListNode*  merge(ListNode* left,ListNode* right){
    if(left == NULL) return right;
if(right == NULL) return left;
    
    ListNode* dummy= new ListNode(-1);
    ListNode* p=dummy;
 ListNode* i= left;
 ListNode* j= right;
 while(i!=NULL && j!=NULL){
  
    if(i->val <= j->val){
  p->next=i;
  p=i;
  i=i->next;
    }
    else{
       p->next=j;
       p=j;
     j=j->next;
    }
 }
while(i!=NULL){
    p->next=i;
  p=i;
  i=i->next;
}
while(j!=NULL){
      p->next=j;
       p=j;
     j=j->next;
}
ListNode* x= dummy->next;
delete dummy;
return x; 
}
   ListNode* ms(vector<ListNode*> &l,int low,int high){
    if(low==high){return l[low];}
    int mid= (high-low)/2 +low;
     ListNode* left=ms(l,low,mid);
     ListNode* right=ms(l,mid+1,high);
     return merge(left,right);
   }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
       int n = lists.size();

    if(n == 0)
        return NULL;

    return ms(lists, 0, n-1);
    }
};