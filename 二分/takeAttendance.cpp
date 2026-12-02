class Solution {
public:
    int takeAttendance(vector<int>& records) {
        int left=0,right=records.size();
        while(left<right){
            int mid=(right-left)/2+left;
            if(records[mid]==mid){
                left=mid+1;
            }
            else if(records[mid]>mid){
                right=mid;
            }
        }
        return left;
    }
};