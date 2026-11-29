class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            int current = nums[i];
            if(mp.count(current)>0){
                int distance=i-mp[current];
                if(distance<=k){
                    return true;
                }
            }
            mp[current]=i;
        }
        return false;
    }
};