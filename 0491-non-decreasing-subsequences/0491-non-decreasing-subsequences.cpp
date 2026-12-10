class Solution {
public:
    vector<vector<int>> ans;
    void solve(vector<int>& nums,int start,vector<int> temp){
        if(temp.size() >= 2){
            ans.push_back(temp);
            
        }
        unordered_set<int> used;
        for(int i =start;i < nums.size();i++){
            if(!temp.empty() && nums[i] < temp.back()){
                continue;
            }
            if(used.count(nums[i])){
                continue;
            }
            used.insert(nums[i]);
            temp.push_back(nums[i]);
            solve(nums,i+1,temp);
            temp.pop_back();

        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> temp;
        solve(nums,0,temp);
        return ans;
    }
};