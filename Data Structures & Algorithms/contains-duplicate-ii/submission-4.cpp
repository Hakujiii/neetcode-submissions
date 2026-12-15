class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> freMap;
        int l = 0;
        for(int r = 0; r < nums.size(); r++){
            freMap[nums[r]]++;
            if(r - l > k){
                freMap[nums[l]]--;
                l++;
            }
            if(freMap[nums[r]] > 1){
                return true;
            }
        }
        return false;
    }
};