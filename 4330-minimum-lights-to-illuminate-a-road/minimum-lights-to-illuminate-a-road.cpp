class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>temp(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(lights[i]==0)continue;
            else{
                int start=max(0,i-v);
                int end=min(n-1,i+v);
                temp[start]++;
                temp[end+1]--;
            }
        }
        int cnt=0;
        int cons=0;
        int coverage=0;
        for(int i=0;i<n;i++){
            coverage+=temp[i];
            if(coverage==0){
                cons++;
            }
            else{
                cnt+=(cons+2)/3;
                cons=0;
            }
        }
        cnt+=(cons+2)/3;
        return cnt;
    }
};