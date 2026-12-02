class Solution {
public:
    int thirdMax(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int ans=nums[nums.size()-1];
       int count=1;
       for(int i=nums.size()-2;i>=0;i--){
        if(count==3){
            return ans;
        }
        if(nums[i]==nums[i+1]){
            continue;
        }else{
            count++;
            ans=nums[i];
        } if(count == 3){
            return ans;
        }

       } return nums[nums.size()-1];
    }
};