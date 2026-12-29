class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefix(n);
        long long sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            prefix[i] = sum;
        }

        long long mini = LLONG_MAX;
        int index = -1;

        for(int i = 0; i < n; i++) {
            long long first = prefix[i] / (i+1);

            long long second = (i == n-1) ? 0 :
                (prefix[n-1] - prefix[i]) / (n-i-1);

            long long diff = abs(first-second);

            if(diff < mini) {
                mini = diff;
                index = i;
            }
        }

        return index;
    }
};