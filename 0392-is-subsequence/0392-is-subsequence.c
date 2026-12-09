bool isSubsequence(char* s, char* t) {
    int a = 0;
    int b = 0;
    
    while(t[b]!='\0'){
        if(t[b]==s[a]){a++; b++;}
        else b++; 
    }
    return (strlen(s)==a);
}