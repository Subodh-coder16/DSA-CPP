class Solution {
public:
    set<vector<int>> s;

    void choice(vector<int>& candidates,vector<int>& combinations, int target, int idx, vector<vector<int>>& ans){
        int n = candidates.size();
        if(idx == n) return;
        if(target < 0) return;
        if(target == 0){
            if(s.find(combinations) == s.end()){
                s.insert(combinations);
                ans.push_back(combinations);
                return;
            }
        }


        combinations.push_back(candidates[idx]);
        choice(candidates, combinations, target - candidates[idx], idx + 1, ans);

        choice(candidates, combinations, target - candidates[idx], idx, ans);
        combinations.pop_back();

        choice(candidates, combinations, target, idx + 1, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combinations;

        choice(candidates, combinations, target, 0, ans);
        return ans;
    }
};
