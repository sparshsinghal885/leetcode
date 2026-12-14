#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vector<int>>;
using vvll = vector<vector<ll>>;
using vpll = vector<pll>;
using vpii = vector<pii>;

#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define b2e(v) v.begin(), v.end()
#define loop(i, a, b) for (ll i = (a); i <= (b); i++)
#define rloop(i, a, b) for (ll i = (a); i >= (b); i--)

const ll MOD = 1e9 + 7;
const ll INF = 1e15;
class Solution {
public:
    int digit_sum(int n){
        int sum = 0;
        while(n != 0){
            sum += (n % 10);
            n /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        
        int n = nums.size();
        loop(i, 0, n-1) nums[i] = digit_sum(nums[i]);

        unordered_map<int, vi> mp;

        loop(i, 0, n-1){
            mp[nums[i]].pb(i);
        }

        ll ans = 0;

        loop(i, 0, n-1){
            int j = d + i;

            auto& it = mp[nums[i]];

            ans += (ll)(it.end() - lower_bound(begin(it), end(it), j));
        }

        return ans;
    }
};

static const auto speedup = []() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    return 0;
}();