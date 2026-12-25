
class Solution {
public:
    int maxArea(vector<int>& height) {

        int left = 0;
        int right = height.size() - 1;

        int maxWater = 0;

        while (left < right) {

            // Calculate width
            int width = right - left;

            // Find the shorter line
            int minHeight = min(height[left], height[right]);

            // Calculate the current area
            int area = width * minHeight;

            // Update maximum area
            maxWater = max(maxWater, area);

            // Move the pointer at the shorter line
            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return maxWater;
    }
};
