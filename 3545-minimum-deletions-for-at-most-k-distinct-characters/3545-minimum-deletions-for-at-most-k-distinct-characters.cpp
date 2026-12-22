class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(int i=0;i<s.size();i++){
        
            mpp[s[i]]++;
        }
        if(mpp.size()<=k){
            return 0;
        }
        vector<int> vcc;
        for(auto ele:mpp){
            vcc.push_back(ele.second);
        }

        sort(vcc.begin(),vcc.end());
        int ans=0;
        for(int i=0;i<vcc.size()-k;i++){
            ans+=vcc[i];
        }
        return ans;

    }
};