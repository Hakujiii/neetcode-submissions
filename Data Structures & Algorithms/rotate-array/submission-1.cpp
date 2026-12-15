class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        // i + x*n -> find x = (k - i)%n -> take the remainder;
        int n = nums.size();
        vector<int> temp(n);
        for(int i = 0; i < n; i++){
            int x = (i + k)%n;
            temp[x] = nums[i];
        }   
        for(int i = 0; i < n; i++){
            nums[i] = temp[i];
        }
    }
};