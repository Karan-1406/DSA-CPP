class Solution {
public:
    void solve(int start,int end,int n,string temp,vector<string>&ans){
       if(temp.length()==2*n){
        ans.push_back(temp);
        return;
       }
       if(start<n){
        solve(start+1,end,n,temp+"(",ans);
       }
       if(end<start)solve(start,end+1,n,temp+")",ans);

    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        solve(0,0,n,"",ans);
        return ans;
    }
};