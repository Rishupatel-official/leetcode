char *str2(int n){
    char *result=calloc(7,sizeof(char));
    int i=0;
    while(n>0){
        result[i++]=n%10+'0';
        n=n/10;
    }
    return result;
}
int totalWaviness(int num1, int num2) {
    int ans=0;
    for(int i=num1;i<=num2;i++){
        int temp=i;
         char *str1=str2(i);
         int len=strlen(str1);
         int j=1;
        while(j<len-1){
            char pre=str1[j-1];
            char curr=str1[j];
            char next=str1[j+1];
            if((curr<pre && curr < next) || (curr>pre && curr>next)){
                ans++;
            }j++;
        }
    }return ans;
}