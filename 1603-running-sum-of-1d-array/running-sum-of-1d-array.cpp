class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        /*
        vector<int> running(nums.size());
        running[0] = nums[0];
        for(int i = 1; i < nums.size(); i++){
            running[i] = running[i-1] + nums[i];
        }
        return running;
        */

        for(int i = 1; i < nums.size(); i++){
            nums[i] += nums[i-1];
        }
        return nums;
    }
};