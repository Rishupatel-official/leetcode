int sumIndicesWithKSetBits(int* nums, int numsSize, int k) {
    int ans=0;
    for(int i=0;i<numsSize;i++){
        int count=0;
        int num=i;
        while(num>0){
            if(num & 1){
                count++;
            }num=num>>1;
        }if(count==k){
            ans+=nums[i];
        }
    }return ans;
}