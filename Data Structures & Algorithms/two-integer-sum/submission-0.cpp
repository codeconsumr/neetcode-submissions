class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> visited = {};

        for (int i =0; i < nums.size(); ++i){
            int curr = nums[i];
            int complement = target - curr;
            if (nums.empty()){
                return {};
            }
            if (visited.count(complement) && visited[complement] != i){
                return {visited[complement], i};
            }
            visited[curr] = i;
        }
    }
};
