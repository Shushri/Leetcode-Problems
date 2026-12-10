
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        unordered_map<int, int> mp;

        
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : ops) {
            int u = op[0];
            int v = op[1];

            int idx = mp[u];

            nums[idx] = v;

            mp[v] = idx;
            mp.erase(u);
        }

        return nums;
    }
};
