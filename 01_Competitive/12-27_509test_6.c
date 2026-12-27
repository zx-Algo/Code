#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char tar[105];
    if (scanf("%104s", tar) != 1) return 0;

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }

    static char raw[100005];
    int len = 0;

    while ((ch = getchar()) != EOF) {
        raw[len++] = (char)ch;
    }
    raw[len] = '\0';

    static char clean[100005];
    int clen = 0;

    for (int i = 0; i < len; i++) {
        if (raw[i] == ' ' || raw[i] == '\t' || raw[i] == '\r') continue;
        clean[clen++] = raw[i];
    }
    clean[clen] = '\0';

    static char out[100005];
    int olen = 0;
    int i = 0;
    int tlen = strlen(tar);

    while (i < clen) {
        int j = 0;
        while (j < tlen && i + j < clen &&
               tolower((unsigned char)clean[i + j]) ==
               tolower((unsigned char)tar[j])) {
            j++;
        }

        if (j == tlen) {
            i += tlen;
        } else {
            out[olen++] = clean[i++];
        }
    }
    out[olen] = '\0';

    printf("%s", out);
    return 0;
}