from typing import List, Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

def maxPathSum(root: Optional[TreeNode]) -> int:
    maximum = [root.val] # Initialize maximum with root value
    maxGain(root, maximum) # Start the recursive function to calculate maximum gain
    return maximum[0] # Return the maximum path sum found

def maxGain(node: Optional[TreeNode], maximum: List[int]) -> int:
    if node is None:
        return 0 # Base case: if the node is None, return 0
    left = max(maxGain(node.left, maximum), 0) 
    right = max(maxGain(node.right, maximum), 0) 
    #Calculate path sum
    current_sum = node.val + left + right
    maximum[0] = max(maximum[0], current_sum) # Update maximum if current sum is greater
    return node.val + max(left, right) # Return the maximum gain from this node to

if __name__ == "__main__":
    print("Testing maxPathSum function:")
    # Example tree: [1, 2, 3]
    root = TreeNode(1)
    root.left = TreeNode(2)
    root.right = TreeNode(3)

    print("For the input [1, 2, 3], the output is:", maxPathSum(root)) #Output: 6

    # Example tree: [-10, 9, 20, null, null, 15, 7]
    root2 = TreeNode(-10)
    root2.left = TreeNode(9)
    root2.right = TreeNode(20)
    root2.right.left = TreeNode(15)
    root2.right.right = TreeNode(7)

    print("For the input [-10, 9, 20, null, null, 15, 7], the output is:", maxPathSum(root2)) #Output: 42
