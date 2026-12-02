class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int N = nums.size();
        int xorr1 = 0;
        int xorr2 = 0;
        int n = N-1;
        for(int i=0 ;i<N; i++){
            xorr2 = xorr2 ^ nums[i];
            xorr1 = xorr1 ^ (i+1);
        }
        return xorr1^xorr2;
    }
};