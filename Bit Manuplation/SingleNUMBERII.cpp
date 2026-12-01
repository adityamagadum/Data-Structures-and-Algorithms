class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0, twos = 0;
        
        for (int num : nums) {
            // Update 'ones' with bits appearing a 1st time,
            // removing bits that are already in 'twos'
            ones = (ones ^ num) & ~twos;
            
            // Update 'twos' with bits appearing a 2nd time,
            // removing bits that just moved into 'ones'
            twos = (twos ^ num) & ~ones;
        }
        
        return ones;
    }
};
