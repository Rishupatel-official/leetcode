class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0;
        int digitsum=0;
        for(int i=0;i<nums.size();i++){
            int num=nums[i];
            sum+=nums[i];
            while(num>0){
                digitsum+=num%10;
                num/=10;
            }

        }return abs(digitsum-sum);
    }
};