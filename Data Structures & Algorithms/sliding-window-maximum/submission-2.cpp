class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int low = 0;
        int high = k-1;

        vector<int> res;
        int maxi = INT_MIN;
        int idx = -1;

        for(int i=0;i<k;i++){
            if(nums[i]>maxi){
                maxi = nums[i];
                idx = i;
            }
        }

        while(high<nums.size()){
            int curr = nums[high];
            res.push_back(maxi);
            low++;
            high++;

            if(high>=nums.size()) break;
            
            if(idx<low){
                int curr = INT_MIN;
                for(int i=low;i<=high;i++){
                    if(curr<nums[i]){
                        curr = nums[i];
                        idx = i;
                    }
                }
                maxi = curr;
            }else{
                if(maxi<nums[high] && idx<high){
                    maxi = nums[high];
                    idx = high;
                }
            }
            
        }
        return res;

    }
};
