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
int binaryToDecimal(string binary) {
    int decimal = 0;
    int power = 0;

    // Start from the rightmost bit
    for (int i = binary.length() - 1; i >= 0; --i) {
        if (binary[i] == '1') {
            decimal += pow(2, power);
        }
        power++;
    }

    return decimal;
}
    int getDecimalValue(ListNode* head) {
        string b="";
        ListNode*temp=head;
        while(temp){
            b+=temp->val==0?'0':'1';
            temp=temp->next;
        }
        return binaryToDecimal(b);
    }
};