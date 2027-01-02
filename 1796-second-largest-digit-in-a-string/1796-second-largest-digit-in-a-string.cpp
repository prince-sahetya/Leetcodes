class Solution {
public:
    int secondHighest(string s) {
       string t ;
       for(int i =0 ;i<s.size();i++){
        if(s[i]-'0' >=0 && s[i]-'0' <= 9) t+=s[i] ;
       } 
       sort(t.begin(),t.end())  ;
       if(t.size()<2) return -1 ;
       string g ;
       g+=t[0] ; 
       for(int i =1 ;i<t.size() ; i++ ){
        if(t[i]==t[i-1]) ;
        else {g+=t[i] ;} 
       }
       if(g.size()<2) return -1 ; 
       return g[g.size()-2]-'0' ; 
    
    }
};