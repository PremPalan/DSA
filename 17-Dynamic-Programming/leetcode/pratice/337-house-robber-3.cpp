// Recursion + Memoization
class Solution {
public:
	int f(TreeNode* root, unordered_map<TreeNode*, int> &dp) {
		if (!root) return 0;

		if (dp.find(root) != dp.end()) {
			return dp[root];
		}

		// Not robbing current node
		int notTake = f(root->left, dp) + f(root->right, dp);

		// Robbing current node
		int take = root->val;

		if (root->left) {
			take += f(root->left->left, dp);
			take += f(root->left->right, dp);
		}

		if (root->right) {
			take += f(root->right->left, dp);
			take += f(root->right->right, dp);
		}

		return dp[root] = max(take, notTake);
	}

	int rob(TreeNode* root) {
		unordered_map<TreeNode*, int> dp;
		return f(root, dp);
	}
};

//Optimized
class Solution {
public:
    pair<int, int> solve(TreeNode* root) {
        if (root == NULL)
            return {0, 0};

        auto left = solve(root->left);
        auto right = solve(root->right);

        int rob = root->val + left.second + right.second;

        int notRob = max(left.first, left.second) +
                     max(right.first, right.second);

        return {rob, notRob};
    }

    int rob(TreeNode* root) {
        auto ans = solve(root);
        return max(ans.first, ans.second);
    }
};