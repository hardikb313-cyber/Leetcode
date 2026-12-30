class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        multiset<int>ms(nums1.begin(),nums1.end());
        vector<int>ans;
        for(int x : nums2){
            auto it=ms.find(x);
            if(it!=ms.end()){
                ans.push_back(x);
                ms.erase(it);
            }
        }
        return ans;
    }
};