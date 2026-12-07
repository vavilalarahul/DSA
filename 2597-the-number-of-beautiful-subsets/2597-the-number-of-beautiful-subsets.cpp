class Solution {
public:
    int ans = 0;
    void solve(vector<int>& nums,int idx,int k,vector<int>& curr){
        if(idx == nums.size()){
            if(!curr.empty()){
                ans++;
            }
            return;
        }

        bool valid = true;
        for(int x : curr){
            if(abs(nums[idx] - x) == k){
                valid = false;
                break;
            }
        }
        if(valid){
            curr.push_back(nums[idx]);
            solve(nums,idx+1,k, curr);
            curr.pop_back();
        }
        solve(nums, idx + 1, k , curr);
    }
    int beautifulSubsets(vector<int>& nums, int k) {
        vector<int> curr;
        solve(nums,0,k,curr);
        return ans;
    }
};