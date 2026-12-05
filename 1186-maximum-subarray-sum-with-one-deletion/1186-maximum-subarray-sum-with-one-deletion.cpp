
/*either standing at a position,
  Either I take the suffix without any of the deleted element
  or Take the suffix with already one deleted element*/
class Solution {
public:
	int maximumSum(vector<int>& a) {
		int n = a.size();
		int suf_del = 0, suf_not_del = a[0];
		int ans = a[0];

		for (int i = 1; i < n; i++) {
			/*either take the already continuing deleted element suffix
			  or remove the element at which I am standing
			  and make it a suffix with one deleted element*/
			suf_del = max(suf_del + a[i], suf_not_del);
			suf_not_del = max(suf_not_del, 0) + a[i];
			ans = max({ans, suf_not_del, suf_del});
		}
		return ans;
	}
};