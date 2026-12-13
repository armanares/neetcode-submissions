class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
     set<vector<int>> s;
    // vector<vector<int>> ans;
     
      sort(nums.begin() , nums.end());
      for(int i=0;i<nums.size();i++) {
        int left = i+1;
        int right = nums.size() - 1;
        while(left<right) {
            int sum = nums[left] + nums[right] + nums[i];
            if(sum == 0) {
                vector<int> temp = {nums[i],nums[left] , nums[right]};
                s.insert(temp);
                
                left++;
                right--;
               
            }
            
            else if(sum > 0) {
                right--;
            }
            else{
                left++;
            }

            
        }
       
      }
    vector<vector<int>> ans(s.begin() ,s.end());
     return ans;
    }
};
