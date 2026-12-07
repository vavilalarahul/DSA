
class Solution {
public:
    void solve(vector<int>& candidates, int target, int idx,
               vector<vector<int>>& result, vector<int>& curr) {

        if(target == 0) {
            result.push_back(curr);
            return;
        }

        for(int i = idx; i < candidates.size(); i++) {

            if(i > idx && candidates[i] == candidates[i-1]) {
                continue;
            }

            if(candidates[i] > target) break;

            curr.push_back(candidates[i]);

            solve(candidates, target - candidates[i],
                  i + 1, result, curr);

            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> curr;

        sort(begin(candidates), end(candidates));

        solve(candidates, target, 0, result, curr);

        return result;
    }
};
