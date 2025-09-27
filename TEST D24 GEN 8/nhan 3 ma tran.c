#include<stdio.h>
#include <math.h>
#include <stdlib.h>

int comp(const void *a, const void *b){
    long long x = *(long long*)a;
    long long y = *(long long*)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int main(){
	int n;
	scanf("%d",&n);
	int A[n][n];
	int B[n][n];
	int C[n][n];
	long long T[n][n];
	long long T1[n][n];

	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			 T[i][j]=0;
		}
	}

	for(int c=0;c<n;c++){
		for(int v=0;v<n;v++){
			T1[c][v]=0;
		}
	}

	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			scanf("%d",&A[i][j]);
		}
	}

	for(int x=0;x<n;x++){
		for(int y=0;y<n;y++){
			scanf("%d",&B[x][y]);
		}
	}

	for(int g=0;g<n;g++){
		for(int h=0;h<n;h++){
			scanf("%d",&C[g][h]);
		}
	}

	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				T[i][j]+=A[i][k]*B[k][j];
			}
		}
	}
	
    for(int i=0;i<n;i++){
    	for(int j=0;j<n;j++){
    		for(int k=0;k<n;k++){
    			T1[i][j]+=T[i][k]*C[k][j];
			}
		}
	}

    long long a[n*n];
    int index = 0;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			a[index++] = T1[i][j];
		}
	}
    qsort(a, n*n, sizeof(a[0]), comp);
    index = 0;
    for (int i = 0 ; i<n; i++){
        for (int j = 0; j < n; j++){
            printf("%lld ", a[index++]);
        }
        printf("\n");
    }
}