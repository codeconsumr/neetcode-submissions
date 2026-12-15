class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> sortedStrs;
        vector<vector<string>> output;
            
        for (int i =0; i < strs.size(); i++) {
            string curr = strs[i];
            sort(curr.begin(), curr.end());
            if(sortedStrs.find(curr) == sortedStrs.end()){
                sortedStrs[curr] = output.size();
                output.push_back({strs[i]});
            } else {
                output[sortedStrs[curr]].push_back(strs[i]);
            }
        }
    return output;
    }
};