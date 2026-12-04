class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int m = 1;
        int l = 0;
        int n = nums.size();
        vector<int> t(n, 1);
        vector<int> parent(n, -1);
        for(int i = 1; i < n; i++){
            for(int j{}; j < i; j++){
                if(nums[i]%nums[j] == 0 || nums[j]%nums[i]== 0){
                    if(t[i] < t[j] + 1){
                        t[i] = t[j] + 1;
                        parent[i] = j;
                    }

                }
              
                }
                  if(m < t[i]){
                    m = t[i];
                    l = i;

            }
        }
        vector<int> r{};
        r.push_back(nums[l]);
        int p = parent[l];
        while(p != -1){
            r.push_back(nums[p]);
            p = parent[p];
        }

        return r;
    }
};