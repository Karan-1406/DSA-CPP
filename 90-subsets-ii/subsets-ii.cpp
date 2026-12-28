class Solution {
public:
    void f(int i,vector<int>&temp,vector<vector<int>>&ans,vector<int>&nums){
        if(i==nums.size()){
            ans.push_back(temp);
            return;
        }
        
        temp.push_back(nums[i]);
        f(i+1,temp,ans,nums);
        temp.pop_back();
        int next=i+1;
        while(next<nums.size() && nums[next]==nums[i])next++;
        f(next,temp,ans,nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        sort(nums.begin(),nums.end());
        f(0,temp,ans,nums);
        return ans;
    }
};