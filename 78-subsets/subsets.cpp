class Solution {
public:
    void solve(int index,vector<int>&temp,int n,vector<vector<int>>&ans,vector<int>&nums){
        ans.push_back(temp);
        for(int i=index;i<n;i++){
            temp.push_back(nums[i]);
            solve(i+1,temp,n,ans,nums);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        
        solve(0,temp,n,ans,nums);
        return ans;
    }
};