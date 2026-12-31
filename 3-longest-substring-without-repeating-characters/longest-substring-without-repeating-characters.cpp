class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length()==1 || s.length()==0){
            return s.length();
        }
        int i=0;
        int j=0;
        vector<int>vec(256,0);
        int maxLen=0;
        while(j!=s.length()){
           if(vec[s[j]]==0){
            vec[s[j]]=1;
            j++;
           }else{
            maxLen=max(maxLen,j-i);
            while(s[i]!=s[j]){
               vec[s[i]]=0;
                i++;
            }
            i++;
            j++;
           }
        } 
        maxLen = max(maxLen, j - i);
        return maxLen;
    }
};