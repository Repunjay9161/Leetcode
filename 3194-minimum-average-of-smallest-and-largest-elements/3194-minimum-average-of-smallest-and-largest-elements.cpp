class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;
        double minAvg = 1e9; 

        while (left < right) {
            double avg = (nums[left] + nums[right]) / 2.0;
            if (avg < minAvg) {
                minAvg = avg;
            }
            ++left;
            --right;
        }

        return minAvg;
    }
};