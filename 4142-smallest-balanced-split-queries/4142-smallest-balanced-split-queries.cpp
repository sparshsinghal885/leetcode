class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();
        vector<vector<int>> pre(26, vector<int>(n+1, 0));

        for(int c = 0; c < 26; c++){
            char target = (c + 'a');
            for(int i=0; i<n; i++){
                pre[c][i+1] = pre[c][i] + (s[i] == target ? 1 : 0);
            }
        }

        vector<int> ans;

        for(const auto& q : queries){
            int idx = -1;
            int start = q[0] - 'a';
            int end = q[1] - 'a';
            int low = 1, high = n;

            while(low <= high){
                int mid = low + (high - low)/2;
                long long left = 0, right = 0;
                for(int c = start; c <= end; c++){
                    left += (pre[c][mid] > 0);
                    right += (pre[c][n] - pre[c][mid] > 0);
                }

                if(left == right){
                    idx = mid - 1;
                    high = mid - 1;
                }
                else if(left > right){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            ans.push_back(idx);
        }

        return ans;
    }
};