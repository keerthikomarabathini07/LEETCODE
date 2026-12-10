# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def buildTree(self, preorder: List[int], inorder: List[int]) -> Optional[TreeNode]:
        inorder_index = {val: idx for idx, val in enumerate(inorder)}
        self.pre_idx = 0

        def build(in_left: int, in_right: int) -> Optional[TreeNode]:
            if in_left > in_right:
                return None

            # Next element in preorder is the root of the current subtree
            root_val = preorder[self.pre_idx]
            self.pre_idx += 1
            root = TreeNode(root_val)

            # Split inorder range around root_val
            mid = inorder_index[root_val]

            # Build left subtree first so pre_idx advances through all left nodes
            root.left = build(in_left, mid - 1)
            root.right = build(mid + 1, in_right)

            return root

        return build(0, len(inorder) - 1)
        