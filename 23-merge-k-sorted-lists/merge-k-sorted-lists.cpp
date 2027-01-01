class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        priority_queue<
            pair<int, ListNode*>,
            vector<pair<int, ListNode*>>,
            greater<pair<int, ListNode*>>
        > pq;

        for(auto node : lists) {
            if(node != NULL) {
                pq.push({node->val, node});
            }
        }

        ListNode dummy(-1);
        ListNode* temp = &dummy;

        while(!pq.empty()) {

            auto it = pq.top();
            pq.pop();

            ListNode* node = it.second;

            temp->next = node;
            temp = temp->next;

            if(node->next != NULL) {
                pq.push({node->next->val, node->next});
            }
        }

        temp->next = NULL;

        return dummy.next;
    }
};