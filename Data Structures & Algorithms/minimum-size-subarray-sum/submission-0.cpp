class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();

        int minL = INT_MAX;
        int i = 0, j = 0;

        int sum = 0;

        while(j < n) {
            sum += nums[j];

            while(sum >= target) {
                sum -= nums[i];

                minL = min(minL, j-i+1);
                i++;
            }

            j++;
        }

        return minL == INT_MAX ? 0 : minL;
    }
};