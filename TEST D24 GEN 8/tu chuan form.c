#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

int check(char c){
    c = tolower(c);
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

int comp(const void *a, const void *b){
    char *x = (char*)a, *y = (char*)b;
    return strcmp(x,y);
}

void chuan_hoa(char n[]){
    for(int i = 1; i < strlen(n); i++){
        n[i] = toupper(n[i]);
    }
}

int form1(char s[]){
    int len = strlen(s);
    if (isupper(s[0]) == 0) return 0;
    for (int i = 1; i<len; i++){
        if (isupper(s[i])) return 0;
    }
    return 1;
}

int form2(char s[]){
    int len = strlen(s);
    int flag = 0;
    for (int i = 1; i < len - 1; i++){
        if (check(s[i])){
            if (check(s[i-1]) || check(s[i+1])) return 0;
            flag = 1;
        }
    }
    return flag;
}

int main(){
    int t;
    scanf("%d", &t);
    getchar();
    while (t--){
        char s[10001];
        fgets(s, 10001, stdin);
        s[strcspn(s, "\n")] = '\0';
        char n[1001][1001];
        int index = 0;
        char *token = strtok(s, " ");
        while (token){
            if (form1(token) && form2(token)){
                int mark = 0;
                for (int i = 0; i < index; i++){
                    if (strcmp(n[i], token) == 0){
                        mark = 1;
                        break;
                    }
                }
                if (!mark) strcpy(n[index++], token);
            }
            token = strtok(NULL, " ");
        }
        qsort(n, index, sizeof(n[0]), comp);
        printf("%d\n", index);
        for (int i = 0; i < index; i++){
            chuan_hoa(n[i]);
            printf("%s ", n[i]);
        } 
        printf("\n");
    }
}