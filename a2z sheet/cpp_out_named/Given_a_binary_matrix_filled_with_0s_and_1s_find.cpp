/*
 * QUESTION:
 *
 * Given a binary matrix filled with 0's and 1's, find the largest rectangle containing only 1's and return its area.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20binary%20matrix%20filled%20with%200%27s%20and%201%27s%2C%20find%20the%20largest%20rectangle%20containing%20only%201%27s%20and%20return
 */

// ---- write your solution below ----

class Solution {
public:
    int fun(const vector<int>& heights) {
        stack<int> st;
        int n = heights.size();
        int best = 0;

        for (int i = 0; i <= n; i++)
        {
            int curHeight;
            if (i == n)
            {
                curHeight = 0;
            } else {
                curHeight = heights[i];
            }

            while (!st.empty() && heights[st.top()] >= curHeight)
            {
                int h = heights[st.top()];
                st.pop();

                int w;
                if (st.empty())
                {
                    w = i;
                } else {
                    w = i - st.top() - 1;
                }

                int area = h * w;
                if (area > best)
                    best = area;
            }

            st.push(i);
        }
        return best;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<int> heights(cols, 0);
        int maxArea = 0;

        for (int r = 0; r < rows; r++)
        {
            for (int c = 0; c < cols; c++)
            {
                if (matrix[r][c] == '1')
                {
                    heights[c] += 1;
                } else {
                    heights[c] = 0;
                }
            }
            maxArea = max(maxArea, fun(heights));
        }
        return maxArea;
    }
};
