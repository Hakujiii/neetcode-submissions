class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for(int i = 0; i < nums.size(); i++){
            if(seen.find(nums[i]) != seen.end()){
                return nums[i];
            }
            else{
                seen.insert(nums[i]);
            }
        }
        return 0;
    }
};
