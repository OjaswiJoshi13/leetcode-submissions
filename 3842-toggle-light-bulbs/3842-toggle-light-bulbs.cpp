class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(101,0);

        for(int i : bulbs){
            if(v[i]==0) v[i]=1;
            else v[i]=0;
        }

        vector<int> ans;
        for(int i = 1;i<101;i++){
            if(v[i]==1) ans.push_back(i);
        }
        return ans;
    }
};