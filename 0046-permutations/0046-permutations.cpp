class Solution {
public:
    void solve(vector<int>& nums,vector<int>& temp,vector<bool>& visited,vector<vector<int>>& result){
        if(temp.size() == nums.size()){
            result.push_back(temp);
            return;
        }
        for(int i = 0;i < nums.size();i++){
            if(visited[i]) continue;

            visited[i] = true;
            temp.push_back(nums[i]);
            solve(nums, temp, visited, result);

            visited[i] = false;
            temp.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> temp;
        vector<bool> visited(nums.size(), false);
        solve(nums,temp,visited,result);
        return result;

    }
};