class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        /*
        unordered_map<int, int> mp;
        vector<int> result;
        for (int x : nums1) {
            mp[x]++;
        }
        for (int x : nums2) {
            if (mp[x] > 0) {
                result.push_back(x);
                mp[x] = 0;
            }
        }

        return result;
        */
        unordered_set<int> s;
        vector<int> result;
        for(int x:nums1){
            s.insert(x);
        }
        for(int x: nums2){
            if(s.count(x)){
                result.push_back(x);
                s.erase(x);
            }
        }
        return result;
    }
};