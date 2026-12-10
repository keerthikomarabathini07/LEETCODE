from collections import deque

# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    # Approach 1: Recursive DFS
    def minDepth(self, root: Optional[TreeNode]) -> int:
        if not root:
            return 0

        # If one subtree is empty, we must follow the non-empty subtree
        if not root.left:
            return 1 + self.minDepth(root.right)
        if not root.right:
            return 1 + self.minDepth(root.left)

        return 1 + min(self.minDepth(root.left), self.minDepth(root.right))

    # Approach 2: Iterative BFS (stops at the first leaf found)
    def minDepthBFS(self, root: Optional[TreeNode]) -> int:
        if not root:
            return 0

        q = deque([root])
        depth = 1

        while q:
            for _ in range(len(q)):
                node = q.popleft()

                # First leaf reached gives the minimum depth
                if not node.left and not node.right:
                    return depth

                if node.left:
                    q.append(node.left)
                if node.right:
                    q.append(node.right)
            depth += 1

        return depth
        