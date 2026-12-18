#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
    public:
        int maximum;
        int maxPathSum(TreeNode* root) {
            maximum = root->val;
            maxGain(root);
            return maximum;
        }

        int maxGain(TreeNode* node) {
            if(node == nullptr) {
                return 0;
            }
            int left = max(0, maxGain(node->left));
            int right = max(0, maxGain(node->right));
            int currentSum = node->val + left + right;
            maximum = max(maximum, currentSum);
            return node->val + max(left, right);
        }
};

//Example usage:
int main() {
    Solution solution1;
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    int result1 = solution1.maxPathSum(root1);
    cout << "Maximum Path Sum of the first tree: " << result1 << endl;

    Solution solution2;
    TreeNode* root2 = new TreeNode(-10);
    root2->left = new TreeNode(9);
    root2->right = new TreeNode(20);
    root2->right->left = new TreeNode(15);
    root2->right->right = new TreeNode(7);
    int result2 = solution2.maxPathSum(root2);
    cout << "Maximum Path Sum of the second tree: " << result2 << endl;

    return 0;
}