class Solution {
public:
    
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        
        long long rightSum = 0;
        for(auto &it:nums) 
            rightSum += it;
        
        long long leftSum = 0;
        
        int minDiff = INT_MAX;
        int idx = -1;
        for(int i = 0; i<n; i++) {
            leftSum  += nums[i];
            rightSum -= nums[i];
            
            long long leftAvg  = leftSum/(i+1);
            long long rightAvg = (i == n-1) ? 0 : rightSum/(n-i-1);
            
            int diff = abs(leftAvg - rightAvg);
            
            if(minDiff > diff) {
                minDiff = diff;
                idx = i;
            }
        }
        return idx;
    }
};