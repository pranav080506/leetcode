
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, leftSum = 0;
        long long mini = LLONG_MAX;
        int ans = 0;
        int n = nums.size();

        for(int x : nums) {
            total += x;
        }

        for(int i = 0; i < n; i++) {
            leftSum += nums[i];

            long long left = leftSum / (i + 1);

            long long right = 0;
            if(i != n - 1) {
                right = (total - leftSum) / (n - i - 1);
            }

            long long diff = abs(left - right);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
