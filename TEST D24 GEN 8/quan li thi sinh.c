#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct ThiSinh {
    int stt;
    char hoten[105];
    char ns[20];
    float toan, ly, hoa, tong;
} ts;

void chuanHoaNgay(char s[]) {
    char res[12] = "";
    char *token = strtok(s, "/");
    int cnt = 0;
    while (token){
        cnt++;
        if (strlen(token) == 1){
            strcat(res,"0");
            strcat(res, token);
        }
        else strcat(res, token);
        if (cnt < 3) strcat(res, "/");
        token = strtok(NULL, "/");
    }
    res[strlen(res)] = '\0';
    strcpy(s, res);
}

void nhap(ts ds[], int t){
    for (int i = 0; i < t; i++) {
        ds[i].stt = i + 1;

        fgets(ds[i].hoten, sizeof(ds[i].hoten), stdin);
        ds[i].hoten[strcspn(ds[i].hoten, "\n")] = '\0';

        fgets(ds[i].ns, sizeof(ds[i].ns), stdin);
        ds[i].ns[strcspn(ds[i].ns, "\n")] = '\0';
        chuanHoaNgay(ds[i].ns);

        scanf("%f %f %f", &ds[i].toan, &ds[i].ly, &ds[i].hoa);
        getchar();

        ds[i].tong = ds[i].toan + ds[i].ly + ds[i].hoa;
    }
}

int comp(const void *a, const void *b) {
    ts *x = (ts*)a;
    ts *y = (ts*)b;
    if (x->tong == y->tong) return x->stt - y->stt;
    if (x->tong > y->tong) return -1;
    return 1;
}

int main() {
    int t;
    scanf("%d", &t);
    getchar();

    ts ds[t];
    nhap(ds, t);

    qsort(ds, t, sizeof(ds[0]), comp);

    for (int i = 0; i < t; i++) {
        printf("%03d %s %s %.1f\n", ds[i].stt, ds[i].hoten, ds[i].ns, ds[i].tong);
    }

    return 0;
}
