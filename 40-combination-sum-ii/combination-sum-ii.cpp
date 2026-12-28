class Solution {
public:
    void f(int i,int sum,vector<int>&temp,vector<vector<int>>&ans,int target,vector<int>&candidates){
        if(sum>target)return;
        if(sum==target){
            ans.push_back(temp);
            return;
        }
        if(i==candidates.size())return;
        temp.push_back(candidates[i]);
        f(i+1,sum+candidates[i],temp,ans,target,candidates);
        int next=i+1;
        while(next<candidates.size() && candidates[next]==candidates[i]){
            next++;
        }
        temp.pop_back();
        f(next,sum,temp,ans,target,candidates);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        vector<vector<int>>ans;
        vector<int>temp;
        sort(candidates.begin(),candidates.end());
        f(0,0,temp,ans,target,candidates);
        return ans;
    }
};