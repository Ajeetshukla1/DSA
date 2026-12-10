class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        unordered_set<string> set(wordDict.begin(),wordDict.end());
        int maxL=0;
        for(auto it:wordDict){
            maxL=max(maxL,(int)it.size());
        }
        vector<bool>dp(n+1,false);
        dp[0]=true;
        for(int i=1;i<=n;i++){
            for(int j=i-1;j>=max(0,i-maxL);j--){
                if(dp[j] && set.count(s.substr(j,i-j))){
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[n];
    }
};