class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int res = INT_MIN;
        int area=0;
        while(left<right){
            area = abs(right-left) * min(height[left], height[right]);
            res = max(res, area);
            if(height[left]<=height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return res;
        
    }
};