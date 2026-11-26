class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0,right=height.size()-1;
        long max_area=INT_MIN;
        while(left<right)
        {
            long area=min(height[left],height[right])*(right-left);
            max_area=max(max_area,area);
            if(height[left]>height[right])
                right--;
            else
                left++;
        }
        return max_area;
    }
};
