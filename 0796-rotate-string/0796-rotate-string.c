bool rotateString(char* s, char* goal) {
    size_t slen=strlen(s);
    if (slen!=strlen(goal)) return false;
    if (slen==0) return true;
    
    for (size_t shift=0;shift<slen;shift++) {
        size_t i=0;
        while(i<slen && s[(shift+i) % slen]==goal[i])i++;
        if(i==slen)return true;
    }
    return false;
}
