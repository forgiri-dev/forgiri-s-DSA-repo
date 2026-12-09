class Solution {
public:
    int dp(int i, int j, vector<int>& nums, vector<vector<int>>& t){
        if(j-i<=1){return 0;}
        if(t[i][j] != -1){
            return t[i][j];
        }
        int m = -1;
        for(int k = i+1; k < j; k++){
            int c = nums[i]*nums[k]*nums[j] + dp(i, k, nums, t) + dp(k, j, nums, t);

            m = max(m, c);
        }
        return t[i][j] = m;
    }
    int maxCoins(vector<int>& nums) {
        nums.insert(nums.begin(), 1);
        nums.insert(nums.end(), 1);
        int n = nums.size();
        vector<vector<int>> t(n, vector<int>(n, -1));
        return dp(0, n-1, nums, t);
        
    }
};