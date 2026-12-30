class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int> mpp;
        for(auto it : arr){
            mpp[it]++;
        }
        for(auto s: arr){
            if(mpp[s]==1){
                k--;
                if(k==0){
                    return s;
                }
            }
        }
        return "";
    }
};