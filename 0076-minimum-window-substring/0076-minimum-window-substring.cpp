class Solution {
public:
    bool fun_right(vector<int>& have,vector<int>& need){
        for(int i=0;i<256;i++){
            if(have[i]<need[i]) return false;
        }
        return true;
    }

    string minWindow(string s, string t) {

        if (t.size() > s.size()) return "";
        if (s.empty() || t.empty()) return "";

        vector <int> have(256,0);
        vector <int> need(256,0);
        for(int i=0 ;i<t.size();i++){
            need[t[i]]++;
        }

        int low=0,high=0;
        int n=s.size();
        int res=INT_MAX;
        int start=0;
        for(high=0;high<n;high++){
            have[s[high]]++;

            //jb tk condition sahi h , shrink krte raho
            while(fun_right(have,need)){
                int len=high-low+1;
                if(res>len){
                    res=len;
                    start=low;
                }
                have[s[low]]--;
                low++;
            }
        }

        if (res==INT_MAX) return "";
        
        return s.substr(start,res);
        
    }
};