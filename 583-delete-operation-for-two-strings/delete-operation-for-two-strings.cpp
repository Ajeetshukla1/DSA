class Solution {
public:
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(word1[i-1]==word2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }
                else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        int lcs=dp[n][m];
        int deletion=n-lcs; //since lcs is common element we know that rest of the element in str1 are not present in string 2 so we need to delete them from  string 1
        int insertion=m-lcs; //since lcs is common element we know that rest of the element in str2 are not present in string 1 so we need to add them in string 1
        return insertion+deletion;
        
    }
};