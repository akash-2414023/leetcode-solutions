class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long first = 0, second = 0;

        for(int i = 0; i < nums.size(); i++) {
            
            long long x = abs(nums[i]);

            if(x >= first) {
                second = first;
                first = x;
            }
            else if(x > second) {
                second = x;
            }
        }

        return first * second * 100000;
    }
};