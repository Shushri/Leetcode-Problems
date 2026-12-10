class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        for(auto ele:ops){
            mpp[ele[1]]=mpp[ele[0]];
            mpp[ele[0]]=-1;
        }
        for(auto ele:mpp){
            if(ele.second!=-1){
                nums[ele.second]=ele.first;
            }
        }
        return nums;
    }
};