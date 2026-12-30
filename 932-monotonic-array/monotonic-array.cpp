class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if(nums.size()<=2){
            return true;
        }
        int first=0;
        int second=0;
        if(nums[0]>nums[1]){
            first=1;
        }else if(nums[0]<nums[1]){
            second=1;
        }
        else{
            for(int i=2;i<nums.size();i++){
                if(nums[i]<nums[i-1]){
                    first=1;
                    break;
                }
                if(nums[i]>nums[i-1]){
                    second=1;
                    break;
                }
            }
        }
       
        for(int i=2;i<nums.size();i++){
            if(first){
                if(nums[i]>nums[i-1]){
                    return false;
                }
            }if(second){
                if(nums[i]<nums[i-1]){
                    return false;
                }
            }
        }return true;
    }
};