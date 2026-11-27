class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int temp =0;
        int w=0; //slow
        for (int r=0; r < (int)nums.size(); ++r) {
            if (nums[r] !=0) { //swap(nums[w], nums[r]);
                temp = nums[w]; 
                nums[w] = nums[r];
                nums[r] = temp;
                ++w;
            } 
        }
    }
};