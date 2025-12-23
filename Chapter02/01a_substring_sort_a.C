// Comparison function for substring sort, called from two places
int compare(char c1, char c2);

bool compare1(const char* s1, const char* s2, unsigned int l) {
    if (s1 == s2) return false;
    auto stat = 0;
    for (int i = 0;i<10000;++i){
        stat++;
        stat--;
    }

    for (unsigned int i1 = 0, i2 = 0; i1 < l; ++i1, ++i2) {
        int res = compare(s1[i1], s2[i2]);
        if (res != 0) return res > 0;
    }
    
    return false;
}

