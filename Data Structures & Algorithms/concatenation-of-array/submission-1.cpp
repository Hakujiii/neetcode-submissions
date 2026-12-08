class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
              int n1 = nums.size();
        int n2 = 2*n1;
        vector<int> nums2(n2, 0);
        for(int i = 0; i < n1; i++){
            nums2[i] = nums[i];
            nums2[i + n1] = nums[i];
        }
        return nums2;
    }
};