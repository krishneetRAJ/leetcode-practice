#include <string>
#include <vector>
#include <queue>
#include <iostream>
#include <sstream> //For stringstream, which is used to convert string to int and vice versa
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Codec {
    public:
        
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == nullptr) {
            return "";
        }
        string result = "";
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node == nullptr) {
                result += "null,";
            } else {
                result += to_string(node->val) + ",";
                q.push(node->left);
                q.push(node->right);
            }
        }
        // Remove the last comma
        result.pop_back();
        return result;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty() || data == "null") {
            return nullptr;
        }

        vector<string> values;
        stringstream ss(data);
        string value;
        // Split the string by commas
        while (getline(ss, value, ',')) {
            values.push_back(value);
        }

        TreeNode* root = new TreeNode(stoi(values[0]));
        queue<TreeNode*> q;
        q.push(root);
        int i = 1;
        while (!q.empty() && i < values.size()) {
            TreeNode* node = q.front();
            q.pop();

            // Reconstruct left child
            if (values[i] != "null") {
                node->left = new TreeNode(stoi(values[i]));
                q.push(node->left);
            }
            i++;
            // Reconstruct right child
            if (i < values.size() && values[i] != "null") {
                node->right = new TreeNode(stoi(values[i]));
                q.push(node->right);
            }
            i++;
        }
        return root;
    }
};

// Example usage:
int main() {
    Codec ser;
    Codec deser;
    cout << "Testing Codec class:" << endl;

    // Test case 1: [1,2,3,null,null,4,5]
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(5);
    TreeNode* ans1 = deser.deserialize(ser.serialize(root1));
    string result1 = ser.serialize(ans1);

    // Remove unnecessary trailing null values
    while (result1.size() >= 5 && result1.substr(result1.size() - 5) == ",null") {
        result1.erase(result1.size() - 5);
    }
    cout << "Input: root = [1,2,3,null,null,4,5]" << endl;
    cout << "Output: [" << result1 << "]" << endl;
    cout << endl;

    // Test case 2: []
    TreeNode* root2 = nullptr;
    TreeNode* ans2 = deser.deserialize(ser.serialize(root2));
    string result2 = ser.serialize(ans2);
    cout << "Input: root = []" << endl;
    cout << "Output: [" << result2 << "]" << endl;

    return 0;
}