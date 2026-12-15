class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
           int lSum=0;
            int rSum=0;
            int n=cardPoints.size();
            
            int score=0;
        for (int i=0;i<k;i++){
          lSum+=cardPoints[i];
          score=lSum;

            }
            int rindex=n-1;
            for(int i=k-1;i>=0;i--){
                lSum-=cardPoints[i];
                rSum+=cardPoints[rindex];
                rindex--;
                score=max(score,lSum+rSum);
            }
            return score;




         
           

        }
        
    };