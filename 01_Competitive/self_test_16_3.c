#include <stdio.h>
char mp[12] = {'3','4','5','6','7','8','9','0','J','Q','K','A'};
int id(char ch) {
    if (ch >= '3' && ch <= '9') return ch - '3';   // 3..9 -> 0..6
    if (ch == '0') return 7;                       // 10
    if (ch == 'J') return 8;
    if (ch == 'Q') return 9;
    if (ch == 'K') return 10;
    if (ch == 'A') return 11;
    return -1;
}
int main() {
    char s[10];
    scanf("%s", s);
    int ranks[5];
    int used[12] = {0};
    int k = 0, wild = 0, bad = 0;
    for (int i = 0; i < 5; i++) {
        char ch = s[i];
        if (ch == 'w' || ch == 'W') {
            wild++;
        } else if (ch == '2') {
            bad = 1;               // 顺子最大到 A，含 2 必非法
        } else {
            int idx = id(ch);
            if (idx < 0 || used[idx]) {
                bad = 1;           // 非法字符或重复牌
            } else {
                used[idx] = 1;
                ranks[k++] = idx;
            }
        }
    }
    if (bad) return 0;             // 非顺子：输出空，行末无换行
    // 从最大顺子 0JQKA（start=7）倒着找
    for (int start = 7; start >= 0; start--) {
        int ok = 1;
        for (int i = 0; i < k; i++) {
            if (ranks[i] < start || ranks[i] > start + 4) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            printf("[");
            for (int i = 0; i < 5; i++) {
                putchar(mp[start + i]);
            }
            printf("]");
            return 0;
        }
    }
    // 没找到：输出空
    return 0;
}