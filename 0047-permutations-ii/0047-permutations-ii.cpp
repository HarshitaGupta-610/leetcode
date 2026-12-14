class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> current;
        vector<bool> used(nums.size(), false);

        // Sort nums so duplicate elements are adjacent for easy pruning
        sort(nums.begin(), nums.end());

        backtrack(nums, used, current, ans);
        return ans;
    }

private:
    void backtrack(vector<int>& nums, vector<bool>& used,
                   vector<int>& current, vector<vector<int>>& ans) {
        // Base case: all N elements have been placed in current
        if (current.size() == nums.size()) {
            ans.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            // Skip indices already used in the current recursion path
            if (used[i]) {
                continue;
            }

            // Pruning rule: if nums[i] == nums[i - 1] and nums[i - 1] is NOT currently used,
            // it means nums[i - 1] was already tried and backtracked at this same position.
            // Skipping nums[i] avoids exploring an identical duplicate subtree.
            if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1]) {
                continue;
            }

            // Choose nums[i]
            used[i] = true;
            current.push_back(nums[i]);

            // Explore remaining positions
            backtrack(nums, used, current, ans);

            // Unchoose (backtrack) before trying the next candidate
            current.pop_back();
            used[i] = false;
        }
    }
};