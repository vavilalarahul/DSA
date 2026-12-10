class Solution {
public:
    int ans;
    int solve(string tiles,vector<bool> used){
        for(int i =0;i< tiles.size();i++){
            if(used[i] == true) continue;
            if(i > 0 && tiles[i] == tiles[i-1] && !used[i-1]){
                continue;
            }
            used[i] = true;
            ans++;
            solve(tiles,used);
            used[i] = false;
        }
        return ans;
    }
    int numTilePossibilities(string tiles) {
        vector<bool> used(tiles.size(),false);
        sort(tiles.begin(),tiles.end());
        solve(tiles,used);
        return ans;
    }
};