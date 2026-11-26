// week12-3.cpp 學習計畫 Linked List 第3題
// LeetCode 2. Add Two Numbers 超級大的數相加
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ans = new ListNode(999); // 上週教的工具1
        ListNode* now = ans; // 上週教的工具2
        int carry = 0; // 進位，week12重點
        // 新的版本，只要還有剩任一條，就繼續迴圈
        while ( l1 != nullptr || l2 != nullptr ) { // 把 && 改成 ||
            if (l1 != nullptr) carry += l1->val; // 如果 l1 還有，就把 val 加進去
            if (l2 != nullptr) carry += l2->val; // 如果 l2 還有，就把 val 加進去
            now->next = new ListNode( carry % 10 );
            carry = carry / 10; // 進位，week12重點
            now = now->next;
            if (l1 != nullptr) l1 = l1->next; // 如果還有，才能換下一筆
            if (l2 != nullptr) l2 = l2->next;
        }
        if (carry) now->next = new ListNode(carry); // 離開迴圈後，如果還有 carry 進位，不能漏掉
        return ans->next;
    }
};
