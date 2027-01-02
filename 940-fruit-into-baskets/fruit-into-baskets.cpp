class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int fruit1=-1;
        int cnt1=0;
        int fruit2=-1;
        int cnt2=0;
        int i=0;
        int j=0;
        int n=nums.size();
        int maxLen=0;
        while(j<n){
            if(cnt1==0 && nums[j]!=fruit2){
                fruit1=nums[j];
                cnt1++;
                j++;
            }else if(cnt2==0 && nums[j]!=fruit1){
                fruit2=nums[j];
                cnt2++;
                j++;
            }else if(nums[j]!=fruit1 && nums[j]!=fruit2){
                maxLen=max(maxLen,j-i);
                while(i<j && (cnt1!=0 &&  cnt2!=0)){
                    if(nums[i]==fruit1){
                        cnt1--;
                    }else{
                        cnt2--;
                    }
                    i=i+1;
                }
            }else{
                if(nums[j]==fruit1){
                    cnt1++;
                }else{
                    cnt2++;
                }
                j=j+1;
            }
        }
        return max(maxLen,j-i);
        
    }
};