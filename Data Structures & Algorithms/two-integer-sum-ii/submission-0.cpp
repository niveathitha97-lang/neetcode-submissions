class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l=0;
        int r = numbers.size()-1;
        while (l < r) {
         if (numbers[r] > (target-numbers[l])) {
            --r;
         } else if (numbers[r] == (target-numbers[l]))
            return {l+1,r+1};
         else 
            ++l;
        }
        return {l+1,r+1};
    }
};
