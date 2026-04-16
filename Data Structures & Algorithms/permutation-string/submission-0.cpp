class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>hashs1(26,0);
        vector<int>hashs2(26,0);
        int n=s1.size();
        int m=s2.size();
        if(n>m) return false;
        for (int i=0;i<n;i++){
            hashs1[s1[i]-'a']++;
            hashs2[s2[i]-'a']++;
        }
        if(hashs1==hashs2) return true;
        for(int i=n; i<m; i++){
            hashs2[s2[i]-'a']++;
            hashs2[s2[i-n]-'a']--;
            if(hashs1==hashs2) return true;
        }
        return false;
    }
};
