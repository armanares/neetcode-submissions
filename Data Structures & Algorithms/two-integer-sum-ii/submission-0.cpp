class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int , int> m;
        int i=0 , j = numbers.size();
        while(i<j) {
            int rem = target - numbers[i] ;
            if(m.find(rem) != m.end() ) {
                return {m[rem]+1,i+1};
            }
            m[numbers[i]] = i;
            i++;
        }
        return {};
    }
};
