class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> arr(101, 0);
        for(int i = 0; i < n; i++) {
            arr[nums[i]]++;
        }

        for(int i = 0; i < n; i++) {
            int m = nums[i], rev = 0;
            while(m != 0) {
                rev = (rev * 10) + m % 10;
                m = m / 10;
            }
            if(arr[rev] == 0) return nums[i];
        }
        return -1;
    }
};