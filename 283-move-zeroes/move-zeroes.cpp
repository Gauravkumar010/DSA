class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int s = 0;
        int n = 0;
        while(n < nums.size()){
            if(nums[n] != 0){
                swap(nums[s],nums[n]);
                s++;
                n++;
            }
            else{
                n++;
            }
        }
    }
};