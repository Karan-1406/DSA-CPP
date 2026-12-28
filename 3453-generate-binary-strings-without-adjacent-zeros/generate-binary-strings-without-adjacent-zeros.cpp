class Solution {
public:
    void f(int cnt,vector<string>&ans,int n,string & temp,int prev){
        if(cnt==n){
            ans.push_back(temp);
            
            
            return;
        }
        if(prev!=0){
        temp+="0";

        f(cnt+1,ans,n,temp,0);
        temp.pop_back();
        }
        
        temp+="1";
        f(cnt+1,ans,n,temp,1);
        temp.pop_back();
        

        


    }
    vector<string> validStrings(int n) {
        vector<string>ans;
        //int cnt=0;
        string temp="";
        f(0,ans,n,temp,-1);
        return ans;
    }
};