int findPermutationDifference(char* s, char* t) {
    int hash[300]={0};
    int ans=0;
    int i=0;
    while(t[i]!='\0'){
        hash[t[i]]=i;
        i++;
    }
        i=0;
        while(s[i]!='\0'){
            ans+=abs(i-hash[s[i]]);
            i++;
        }
    return ans;
}