class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n-1;
        vector<int>result(n);
        int k = n-1;

        while(l<=r){
            int leftsquare = nums[l] * nums[l];
            int rightsquare = nums[r] * nums[r];

            if(leftsquare > rightsquare){
                result[k] = leftsquare;
                l++;
            }
            else{
                result[k] = rightsquare;
                r--;
            }
            k--;
        }
        return result;
    }
};