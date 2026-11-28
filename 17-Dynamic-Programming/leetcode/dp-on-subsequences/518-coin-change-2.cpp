class Solution {
public:
    int change(int target, vector<int>& coins) {
        int n=coins.size();
        vector<int> prev(target+1,0),cur(target+1,0);
       

       for(int t=0;t<=target;t++){
            prev[t]=(t%coins[0]==0);
        }

        for(int i=1;i<n;i++){
            for(int j=0;j<=target;j++){
                long notTake= 0 +prev[j];
                long take= 0;
                if(coins[i]<=j){
                    take=cur[j-coins[i]];
                 }

                cur[j]=take+notTake;
            }
            prev=cur;
        }

        return prev[target];
    
    }
};