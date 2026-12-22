class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();

        int left = 0, right = n-1;

        vector<int> res;

        if(k == n) {
            for(int num : arr) {
                res.push_back(num);
            }

            return res;
        }

        //finding element just greater than or equal to x
        while(left < right) {
            int mid = left + (right - left)/2;

            if(arr[mid] >= x) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        left = right - 1;

        //setting left and right on correct places
        int i = 0;

        while(i < k) {
            if(left < 0) {
                right = right + 1;
            } else if(right >= n) {
                left = left - 1;
            } else if(abs(arr[right]-x) < abs(arr[left]-x)) {
                right = right + 1;
            } else {
                left = left - 1;
            }
            i++;
        }

        //filling the elements in result
        for(int i = left + 1; i < right; i++) {
            res.push_back(arr[i]);
        }

        return res;
    }
};