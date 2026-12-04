int firstMatchingIndex(char* s) {
    int len=0;
    for(int i=0; s[i]!='\0';i++){
        len++;
    }

    int l=0; int r=len-1;

    while(l<=r){
        if(s[l]==s[r]) return l;
        else{ l++; r--;}
    }
    return -1;
}