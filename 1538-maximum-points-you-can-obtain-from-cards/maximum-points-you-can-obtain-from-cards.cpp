class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int totalPoints=0;
        int i=0;
        int n=cardPoints.size();
        for(;i<n-k;i++){
            totalPoints+=cardPoints[i];
        }
        int j=i;
        i=0;
        int mini=totalPoints;
        int x=totalPoints;
        while(j!=cardPoints.size()){
            x+=cardPoints[j];
            totalPoints+=cardPoints[j];
            totalPoints-=cardPoints[i];
            i++;
            j++;
            mini=min(mini,totalPoints);
        }
        return x-mini;
        
    }
};