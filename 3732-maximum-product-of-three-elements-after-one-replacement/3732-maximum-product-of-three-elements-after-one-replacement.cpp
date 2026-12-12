class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = -1;
        long long slargest = -1;

        for (int x : nums) {
            long long val = abs((long long)x);

            if (val >= largest) {
                slargest = largest;
                largest = val;
            }
            else if (val > slargest) {
                slargest = val;
            }
        }

        return largest * slargest * 100000LL;
    }
};