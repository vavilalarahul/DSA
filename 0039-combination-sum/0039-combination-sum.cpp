
class Solution {
public:
    void solve(vector<int>& candidates, int target, int idx,
               vector<vector<int>>& result, vector<int>& curr) {

        if(target == 0) {
            result.push_back(curr);
            return;
        }

        for(int i = idx; i < candidates.size(); i++) {

            if(candidates[i] > target) break;

            curr.push_back(candidates[i]);

            // i instead of i+1 because reuse is allowed
            solve(candidates, target - candidates[i],
                  i, result, curr);

            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> result;
        vector<int> curr;

        sort(candidates.begin(), candidates.end());

        solve(candidates, target, 0, result, curr);

        return result;
    }
};
