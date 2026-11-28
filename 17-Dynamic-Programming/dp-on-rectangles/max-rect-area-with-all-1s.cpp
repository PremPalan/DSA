// Use code from LC-84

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
	
	int maximalAreaOfSubMatrixOfAll(vector<vector<int>> &mat, int n, int m)
	{
		int maxArea = 0;
		
		vector<int> height(m, 0);
		
		for(int i=0; i<n; i++)
		{
			for(int j = 0; j<m ;j++)
			{
				height[j] = height[j] + mat[i][j];
			}
			
			maxArea = max(maxArea, largestRectangleArea(height));
		}
		
		return maxArea;
	}
};