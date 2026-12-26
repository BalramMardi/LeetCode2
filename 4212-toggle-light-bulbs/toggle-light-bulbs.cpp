class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> flag(101);

        for(int i=0;i<bulbs.size();i++){
            flag[bulbs[i]] ^= 1;
        }
        vector<int> ans;

        for(int i=0;i<=100;i++){
            if(flag[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};