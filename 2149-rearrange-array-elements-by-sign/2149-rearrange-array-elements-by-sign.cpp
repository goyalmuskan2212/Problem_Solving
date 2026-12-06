class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos;
        vector<int> neg;
        for(int i=0; i<n; i++){
            if(nums[i] > 0){
                pos.push_back(nums[i]);
            }
            else{
                neg.push_back(nums[i]);
            }
        }
        vector<int> ans(n, 0);
        for(int i=0; i<n/2; i++){
            ans[i*2] = pos[i];
            ans[i*2 + 1] = neg[i];
        }
        return ans;
    }
};