class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    // vector<int> ans;
    // int n= nums.size();
    // for(int i=0;i<n;i++) {
    //     for(int j=i+1;j<n;j++) {
    //         if(nums[i] + nums[j] == target) {
    //             ans.push_back(i) ;
    //             ans.push_back(j);
    //             break;
    //         }
    //     }
    // }
    // return ans;

    unordered_map<int,int> m;
    for(int i=0;i<nums.size();i++) {
        int rem = target - nums[i];
        if(m.find(rem) != m.end() ) 
        //if rem is present then condition would be true
        {
            return {m[rem] , i };
        }
        m[nums[i]] = i ;
    }
    return {};
    }
};
