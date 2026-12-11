bool isPal(char* s, int l, int r){
    while(l<r){
        if(s[l]!=s[r]) return false;
        l++ ; r-- ;
    }
    return true;
}




bool validPalindrome(char* s) {
    int l=0; int r=strlen(s)-1;

    while(l<r){
        if(s[l]!=s[r]){
            return (isPal(s,l+1,r)||isPal(s,l,r-1));
        }
        l++; r--;
    }
    return true;
}