#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define b2e(v) v.begin(), v.end()
#define rb2e(v) v.rbegin(), v.rend()
#define loop(i, a, b) for (ll i = (a); i < (b); i++)
#define rloop(i, a, b) for (ll i = (a); i >= (b); i--)
#define ll long long

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        ll n = nums.size();
        if (n == 1) return 1;

        vector<ll> pre(n, 1), suff(n, 1);

        loop(i, 1, n) {
            if (nums[i] >= nums[i - 1]) pre[i] = pre[i - 1] + 1;
        }

        rloop(i, n - 2, 0) {
            if (nums[i + 1] >= nums[i]) suff[i] = suff[i + 1] + 1;
        }

        ll ans = 1;
        loop(i, 0, n) ans = max(ans, pre[i]);

        ans = max(ans, 1 + suff[1]);
        ans = max(ans, 1 + pre[n - 2]);

        auto tmax = [&](ll i) {
            ans = max(ans, 1 + pre[i - 1] + suff[i + 1]);
        };
        auto tmax2 = [&](ll i) {
            ans = max(ans, 1 + pre[i - 1]);
            ans = max(ans, 1 + suff[i + 1]);
        };

        loop(i, 1, n - 1) {
            bool ok = (nums[i + 1] >= nums[i - 1]);
            if (ok) tmax(i);
            tmax2(i);
        }

        return min(n, ans);
    }
};
