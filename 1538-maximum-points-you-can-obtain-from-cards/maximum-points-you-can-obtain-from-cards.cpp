class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int i=0;
        int n=nums.size();
        int points=0;

        for(;i<k;i++){
            points+=nums[i];
        }
        i=i-1;
        int maxi=points;
        while(i!=-1){
            points-=nums[i];
            points+=nums[n-1];
            n--;
            i--;
            maxi=max(maxi,points);


            
        }
        return maxi;
        
    }
};