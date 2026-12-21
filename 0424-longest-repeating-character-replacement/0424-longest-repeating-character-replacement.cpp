class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int low=0,high=0;
        int res=INT_MIN;
        int Freq[256]={0};
        int MaxFreq=0;
        for(int high=0;high<n;high++){
            Freq[s[high]]++;
            int len=high-low+1;
            MaxFreq=max(MaxFreq,Freq[s[high]]);
            int diff=len-MaxFreq;

            while(diff>k){
                Freq[s[low]]--;
                low++;
                //MaxFreq=max(MaxFreq,Freq[s[high]]);
                len=high-low+1;
                diff=len-MaxFreq;
            }
            //diff<k or diff=k
            len=high-low+1;
            res=max(res,len);
        }

        return res;
    }
};