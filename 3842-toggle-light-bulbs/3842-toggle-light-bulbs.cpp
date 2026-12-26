class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int , int> mpp;
        for(int i=0;i<bulbs.size();i++){
            if(mpp[bulbs[i]]==0){
                mpp[bulbs[i]]=1;
            }
            else{
                mpp[bulbs[i]]=0;
            }
        }
        vector<int> ans;
        for(auto ele : mpp){
            if(ele.second==1){
                ans.push_back(ele.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};