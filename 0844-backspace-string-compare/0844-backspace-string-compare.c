int nextValidChar(char* str, int index) {
    int backspace = 0;

    while (index >= 0) {
        if (str[index] == '#') {backspace++; index--;}
        else if (backspace > 0) {backspace--; index--;}
        else return index;
    }
    return -1;
}

bool backspaceCompare(char* s, char* t) {
    int i = strlen(s) - 1;
    int j = strlen(t) - 1;

    while (i >= 0 || j >= 0) {
        i = nextValidChar(s, i);
        j = nextValidChar(t, j);

        if (i < 0 || j < 0) return i == j;

        if (s[i] != t[j]) return false;

        i--;
        j--;
    }

    return true;
}