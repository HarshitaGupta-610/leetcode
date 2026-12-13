class Solution {
public:
    string optimalDivision(vector<int>& nums) {
        int n = nums.size();

        // Case 1: Sirf ek number hai, division ki zarurat nahi
        if(n == 1) {
            return to_string(nums[0]);
        }

        // Case 2: Do numbers hain, simple division
        if(n == 2) {
            return to_string(nums[0]) + "/" + to_string(nums[1]);
        }

        // Case 3: First number numerator mein rahega
        string ans = to_string(nums[0]) + "/(";

        // Baaki saare numbers denominator ke andar honge
        for(int i = 1; i < n; i++) {

            ans += to_string(nums[i]);

            // Last number ke baad slash nahi lagana
            if(i != n - 1) {
                ans += "/";
            }
        }

        // Closing parenthesis add karenge
        ans += ")";

        return ans;
    }
};