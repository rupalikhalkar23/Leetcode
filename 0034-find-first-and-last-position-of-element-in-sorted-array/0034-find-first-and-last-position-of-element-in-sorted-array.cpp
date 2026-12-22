class Solution {
public:
    int first_occurance(vector<int>& nums, int target)
    {
        int low =0;
        int n = nums.size();
        int high =n-1;
        int first =-1;
        while(low <=high)
        {
            int mid = (low+high)/2;
            if(nums[mid]==target){
                first = mid;
                high = mid-1;
            }
            else if(nums[mid]<target)
            {
                low = mid+1;
            }
            else{
                high = mid-1;
            }       
        }
        return first;
    }
    int last_occurance(vector<int>& nums, int target){
        int low =0; 
        int high = nums.size()-1;
        int last =-1;
        while(low<=high)
        {
            int mid = (low+high)/2;
            if(nums[mid]==target){
                last = mid;
                low = mid+1;
            }
            else if(nums[mid]<target){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = first_occurance(nums,target);
        if (first==-1){
            return {-1,-1};
        }
        int last = last_occurance(nums,target);
        return {first,last};
    }
};