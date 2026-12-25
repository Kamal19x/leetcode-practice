class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        int noDel = arr[0];
        int oneDel = INT_MIN/2;
        int res = arr[0];
        for (int i=1;i<n;i++) {
            int prevNoDel = noDel;
            int prevOneDel = oneDel;
            noDel = max(prevNoDel + arr[i],arr[i]);
            oneDel = max(prevOneDel + arr[i], prevNoDel);
            res = max(res, max(noDel, oneDel));
        }
        return res;
    }
};