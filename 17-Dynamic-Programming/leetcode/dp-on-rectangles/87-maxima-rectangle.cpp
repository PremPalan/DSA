class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
		int n = heights.size();
		int maxArea = 0;
		stack<int> stack;

		for (int i = 0; i <= n; i++) {
			while (!stack.empty() &&
				 (i == n || heights[stack.top()] >= heights[i])) {
				int height = heights[stack.top()];
				stack.pop();
				int width = stack.empty() ? i : i - stack.top() - 1;
				maxArea = max(maxArea, height * width);
			}
			stack.push(i);
		}
		return maxArea;
	}

    int maximalRectangle(vector<vector<char>>& mat) {
        if(mat.empty() || mat[0].empty()) return 0;

        int n = mat.size();
        int m = mat[0].size();

        int maxArea = 0;
        vector<int> height(m, 0);

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(mat[i][j] == '1')
                    height[j]++;
                else
                    height[j] = 0;
            }

            maxArea = max(maxArea, largestRectangleArea(height));
        }

        return maxArea;
    }
};