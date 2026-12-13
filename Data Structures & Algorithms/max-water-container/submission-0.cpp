class Solution {
public:
    int maxArea(vector<int>& heights) {
      int i=0 , j = heights.size() - 1;
      int maxarea = 0;
      while(i<j) {
        int l = j - i;
        int b = min(heights[i],heights[j]);
        int area = l*b;
        if(area > maxarea) {
            maxarea = area;
        }

        if(heights[i] < heights[j]) 
            i++;
        else
            j--;
       } 
       return maxarea;
    }
};
