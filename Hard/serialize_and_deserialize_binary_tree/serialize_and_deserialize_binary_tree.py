from typing import List, Optional
from collections import deque

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Codec:
    def serialize(self, root: Optional[TreeNode]) -> str:
        """Encodes a tree to a single string."""
        if root is None:
            return ""

        result = []
        queue = deque([root])
        while queue:
            node = queue.popleft()

            if node is None:
                result.append("null")
            else:
                result.append(str(node.val))
                queue.append(node.left)
                queue.append(node.right)
        return ",".join(result)

    def deserialize(self, data: str) -> Optional[TreeNode]:
        """Decodes your encoded data to tree."""
        if not data or data == "null":
            return None # If the data is empty or "null", return None
        values = data.split(",") # Split the serialized string into a list of values
        root = TreeNode(int(values[0])) 
        queue = deque([root]) # Initialize a queue with the root node
        i = 1
        while queue and i < len(values):
            node = queue.popleft() # Get the next node from the queue
            #Reconstruct left child
            if values[i] != "null":
                node.left = TreeNode(int(values[i])) 
                queue.append(node.left) 
            i += 1
            #Reconstruct right child
            if values[i] != "null":
                node.right = TreeNode(int(values[i])) 
                queue.append(node.right)
            i += 1
        return root # Return the reconstructed tree

#Example usage:
if __name__ == "__main__":
    ser = Codec()
    des = Codec()
    print("Testing Codec class:")
    # Example tree: [1, 2, 3, null, null, 4, 5]
    root = TreeNode(1)
    root.left = TreeNode(2)
    root.right = TreeNode(3)
    root.right.left = TreeNode(4)
    root.right.right = TreeNode(5)

    ans1 = des.deserialize(ser.serialize(root))
    result1 = ser.serialize(ans1).split(",")

    # Remove unnecessary trailing null values
    while result1 and result1[-1] == "null":
        result1.pop()

    print("Input: root = [1,2,3,null,null,4,5]")
    print("Output: [" + ",".join(result1) + "]")

    print()

    # Second test case: []
    root2 = None
    ans2 = des.deserialize(ser.serialize(root2))

    print("Input: root = []")
    print("Output: [" + ser.serialize(ans2) + "]")