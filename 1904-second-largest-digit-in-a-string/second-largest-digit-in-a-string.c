int secondHighest(char* s) {
    int hash[10]={0};
    int i=0;
    int one=0;
    while(s[i]!='\0'){
        if(s[i]<='9' && s[i]>='0'){
            hash[s[i]-'0']=1;
        }i++;
    }
    for(int i=9;i>=0;i--){
        if(hash[i]==1){
        if(one==0){
            one++;
        }
        else{
            return i;
        }
        }
        
    }return -1;
}