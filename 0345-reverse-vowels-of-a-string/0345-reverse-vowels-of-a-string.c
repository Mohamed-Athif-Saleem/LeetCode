bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' ||
            c == 'O' || c == 'U');
}

char* reverseVowels(char* s) {
    int l = 0;
    int r = strlen(s) - 1;

    while (l < r) {
        if (!isVowel(s[l])) {
            l++;
        }

        if (!isVowel(s[r])) {
            r--;
        }

        if (isVowel(s[l])&&isVowel(s[r])) {
            char temp = s[l];
            s[l] = s[r];
            s[r] = temp;

            l++;
            r--;
        }
    }

    return s;
}
