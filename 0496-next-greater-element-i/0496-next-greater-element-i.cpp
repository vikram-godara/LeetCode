class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        vector<int>arr(n1,-1);

        for(int i=0;i<n1;i++){
            int num = nums1[i];
            int idx = -1;
            for(int j=0;j<n2;j++){
                if(nums2[j] == num){
                    idx = j;
                }

                if(idx!=-1){
                    if(nums2[j]>num){
                        arr[i] = nums2[j];
                        break;
                    }
                }
            }
        }
        return arr;

    }
};