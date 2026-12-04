class Solution {
public:
    int dp(int i, int p, vector<int>& nums, vector<vector<int>>& t){
        if(i== nums.size()){return 0;}
        if(t[i][p+1] != -1){return t[i][p+1];}
        int sk = dp(i+1, p, nums, t);
        int  tk{};
        if(p == -1 || nums[i] > nums[p]){
            tk = 1 + dp(i+1, i, nums, t);

        }
        return t[i][p+1] = max(sk, tk);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> t(n, vector<int>(n+1, -1));
        return dp(0, -1, nums, t);
        
    }
};