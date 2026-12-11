class Solution {
public:
    char findTheDifference(string s, string t) {
        int sumofs=0;
        int sumoft=0;
        int i=0;
        while(s[i]!='\0'){
            sumofs+=s[i];
            i++;
        }i=0;
        while(t[i]!='\0'){
            sumoft+=t[i];
            i++;
        }int diff=sumoft-sumofs;
        char c=diff;
        return c;
    }
};