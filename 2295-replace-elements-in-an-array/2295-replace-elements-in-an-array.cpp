class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        map<int, int> mpp;
        for(int i=0; i<n; i++){
            mpp[nums[i]] = i;
        }
        for(int i=0; i<operations.size(); i++){
            if(mpp.find(operations[i][0]) != mpp.end()){
                int ind = mpp[operations[i][0]];
                mpp.erase(operations[i][0]);
                mpp[operations[i][1]] = ind;
            }
        }
        vector<int> ans(n, 0);
        for(auto it : mpp){
            ans[it.second] = it.first;
        }
        return ans;
    }
};