class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        int n=arr.size();
        for(int i=0;i<n;i++){
            freq.insert({arr[i],freq[arr[i]]++});
        }

        for(int i=0;i<n;i++){
            if(freq[arr[i]] == 1){
                if(k==1)
                    return arr[i];
                k--;
            }
        }

        return "";
    }
};