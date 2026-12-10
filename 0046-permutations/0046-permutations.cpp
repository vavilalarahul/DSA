class Solution {
public:
    vector<vector<int>> ans;
    void solve(vector<int>& nums,vector<bool> visit,vector<int> temp){
        if(temp.size() == nums.size()){
            ans.push_back(temp);
            return;
        }
        for(int i = 0;i< nums.size();i++){
            if(visit[i] == false){
                
                temp.push_back(nums[i]);
                visit[i] = true;
                solve(nums,visit,temp);
                temp.pop_back();
                visit[i] = false;
            }
        }

    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> temp;
        vector<bool> visit(nums.size(),false);
        solve(nums,visit,temp);
        return ans;
    }
};