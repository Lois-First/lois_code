#pragma once

namespace leetcode {

struct ListNode {
    int val;
    ListNode* next;

    explicit ListNode(int value = 0, ListNode* next_node = nullptr)
        : val(value), next(next_node) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(
        int value = 0,
        TreeNode* left_node = nullptr,
        TreeNode* right_node = nullptr)
        : val(value), left(left_node), right(right_node) {}
};

}  // namespace leetcode
