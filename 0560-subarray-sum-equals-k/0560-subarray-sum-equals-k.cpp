class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        map<int, int> mpp;
        int cnt = 0;
        int sum = 0;
        for(int i=0; i<n; i++){
            sum += nums[i];
            if(sum == k){
                cnt++;
            }
            int rem = sum - k;
            if(mpp.find(rem) != mpp.end()){
                cnt += mpp[rem];
            }
            mpp[sum]++;
        }
        return cnt;
    }
};