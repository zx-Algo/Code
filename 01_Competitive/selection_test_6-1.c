#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int num[1005][505];
int kz[1005];
int sign[1005];
double lov1[1005] = {0};
double lov2[1005] = {0};

void print_id(int id) {
    if (id == 0) {
        if (sign[0] == -1) printf("-0");
        else printf("0");
    } else {
        if (sign[id] == -1) printf("-%d", id);
        else printf("%d", id);
    }
}

int main() {
    int N, M;
    scanf("%d %d", &N, &M);
    
    for (int i = 0; i < M; i++) {
        scanf("%d", &kz[i]);
        for (int j = 0; j < kz[i]; j++) {
            char s[20];
            scanf("%s", s);
            int val;
            sscanf(s, "%d", &val);
            int id = abs(val);
            num[i][j] = id;
            if (s[0] == '-') sign[id] = -1;
            else sign[id] = 1;
        }
    }
    
    char sa[20], sb[20];
    scanf("%s %s", sa, sb);
    int va, vb;
    sscanf(sa, "%d", &va);
    sscanf(sb, "%d", &vb);
    int A = abs(va), B = abs(vb);
    if (sa[0] == '-') sign[A] = -1; else sign[A] = 1;
    if (sb[0] == '-') sign[B] = -1; else sign[B] = 1;
    
    for (int i = 0; i < M; i++) {
        int hasA = 0, hasB = 0;
        for (int j = 0; j < kz[i]; j++) {
            if (num[i][j] == A) hasA = 1;
            if (num[i][j] == B) hasB = 1;
        }
        if (hasA) {
            for (int j = 0; j < kz[i]; j++) {
                int x = num[i][j];
                if (sign[x] * sign[A] == -1) {
                    lov1[x] += 1.0 / kz[i];
                }
            }
        }
        if (hasB) {
            for (int j = 0; j < kz[i]; j++) {
                int x = num[i][j];
                if (sign[x] * sign[B] == -1) {
                    lov2[x] += 1.0 / kz[i];
                }
            }
        }
    }
    
    double lov1_max = 0, lov2_max = 0;
    for (int i = 0; i < N; i++) {
        if (lov1[i] > lov1_max) lov1_max = lov1[i];
        if (lov2[i] > lov2_max) lov2_max = lov2[i];
    }
    
    double eps = 1e-9; // 收紧精度，防止误合并
    
    if (fabs(lov1[B] - lov1_max) < eps && fabs(lov2[A] - lov2_max) < eps) {
        print_id(A); printf(" "); print_id(B); printf("\n");
    } else {
        // A 的输出
        if (lov1_max < eps) {
            print_id(A); printf(" "); print_id(B); printf("\n");
        } else {
            for (int i = 0; i < N; i++) {
                if (fabs(lov1[i] - lov1_max) < eps && sign[i] * sign[A] == -1) {
                    print_id(A); printf(" "); print_id(i); printf("\n");
                }
            }
        }
        
        // B 的输出
        if (lov2_max < eps) {
            print_id(B); printf(" "); print_id(A); printf("\n");
        } else {
            for (int i = 0; i < N; i++) {
                if (fabs(lov2[i] - lov2_max) < eps && sign[i] * sign[B] == -1) {
                    print_id(B); printf(" "); print_id(i); printf("\n");
                }
            }
        }
    }
    
    return 0;
}