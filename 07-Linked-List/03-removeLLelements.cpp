struct ListNode {
     int val;
     ListNode *next;
     ListNode(int x) : val(x), next(nullptr) {}
 };
 class solution{
    public:
    ListNode* removeElements(ListNode* head, int val){
        ListNode* temp = new ListNode(0);
        temp->next = head;
        ListNode*curr = temp;
        while(curr->next!=nullptr){
            if(curr->next->val == val){
                curr->next = curr->next->next;
            }
            else{
                curr = curr->next;
            }
        }
        return temp->next;
    }
 };