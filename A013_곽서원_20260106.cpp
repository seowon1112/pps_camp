class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());
        int target = -1;
        for(int i = 0; i<nums.size()-1;i+=2){
            if(nums[i] != nums[i+1]){
                target = i;
                break;
            }
        }
        if(target == -1) target = nums.size() -1;
        return nums[target];
    }
};