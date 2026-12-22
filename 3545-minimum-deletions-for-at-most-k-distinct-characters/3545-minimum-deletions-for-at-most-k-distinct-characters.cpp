class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char c : s){
            freq[c-'a']++;
        }
        vector<int>non_zero;
        for(int count : freq){
            if(count > 0){
                non_zero.push_back(count);
            }
        }
        int d = non_zero.size();
        if(d <= k){
            return 0;
        }
        sort(non_zero.begin(),non_zero.end());
        int ans = 0;
        int to_remove =d-k;
        for(int i = 0 ; i < to_remove ; i++){
            ans += non_zero[i];
        }
        return ans;
    }
};