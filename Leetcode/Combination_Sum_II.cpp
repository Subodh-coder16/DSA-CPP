class Solution {
public:

    void getAllCombinations(vector<int>& candidates, vector<int>& combinations, int target, int idx, vector<vector<int>>& answer){
        int n = candidates.size();
        
        if(target == 0){
            answer.push_back(combinations);
            return;
        }
        if(idx == n || target < 0) return;

        for(int i = idx; i < candidates.size(); i++){
            if(i > idx && candidates[i] == candidates[i-1]) continue;

            combinations.push_back(candidates[i]);
            getAllCombinations(candidates, combinations, target - candidates[i], i + 1, answer);
            combinations.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> answer;
        vector<int> combinations;
        
        getAllCombinations(candidates, combinations, target, 0, answer);

        return answer;
    }
};
