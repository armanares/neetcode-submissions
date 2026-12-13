class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    //    set<int> s;

    //     for(auto num : nums) {
    //         s.insert(num);
    //     }
        
    //     if(s.size() == nums.size()) {
    //         return false;
    //     }
        
    //  return true;   

    // method 2
    sort(nums.begin(),nums.end());
    for(int i=1;i<nums.size();i++) {
        if(nums[i]== nums[i-1]) {
            return true;
        }
    }
    return false;
    }
};