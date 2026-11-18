#include <stdio.h>
#include <math.h> 
int prime(int p){
    for(int i=2;i*i<=p;i++){
        if(p%i==0) return 0;

    }
    return 1;
}
int mpsort(int x[]){
    int oushu=-1;
    int start=10;
    int end=-1;

    for(int i=0;i<10;i++){
        if(x[i]%2==0&&x[i]>oushu){
            oushu =x[i];
            start =i;
        }
    }
    for(int i=9;i>=0;i--){
        if(prime(x[i])==1){
            end = i;
            break;
        }
    }
    int len = 0;
    int tmp[10];
    int t;
    if(start<end){
        len = end - start + 1;

        for (int i = 0; i < len; ++i) {
            tmp[i] = x[start + i];
        }

        for (int i = 0; i < len - 1; ++i) {
            for (int j = 0; j < len - 1 - i; ++j) {
                if (tmp[j] > tmp[j + 1]) {
                    t = tmp[j];
                    tmp[j] = tmp[j + 1];
                    tmp[j + 1] = t;
                }
            }
        }

        for (int i = 0; i < len; ++i) {
            x[start + i] = tmp[i];
        }

    }
    return len;
}

int main(){
    int num[10];
    for(int i=0;i<10;i++){
        scanf("%d",&num[i]);
    }
    int t = mpsort(num);

    for (int i = 0; i < 10; ++i) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", num[i]);
    }
    printf("\n");
    printf("t=%d\n", t);

    return 0;
}