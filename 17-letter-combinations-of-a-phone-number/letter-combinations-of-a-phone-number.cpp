class Solution {
public:
    void f(int i,vector<string>&ans,string &temp,vector<string>&map,string & digits){
        if(i==digits.length()){
            ans.push_back(temp);
            return;
        }
        int a=digits[i]-'0';
        for(int j=0;j<map[a].size();j++){
            temp.push_back(map[a][j]);
            f(i+1,ans,temp,map,digits);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        vector<string>ans;
        string temp;
        vector<string>map={
             "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"

        };
        f(0,ans,temp,map,digits);
        return ans;
    }
};