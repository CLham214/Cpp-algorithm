#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int num[4][10000];
    int sum[10000];
    for(int i=0;i<n;i++){
        for(int j=0;j<4;j++){
            scanf(" %d",&num[j][i]);
        }
        sum[i]=num[0][i]+num[1][i]+num[2][i]+num[3][i];
    }
    int temp[4];
    int t;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(sum[j+1]<sum[j]){
                t =sum[j];
                sum[j] =sum[j+1];
                sum[j+1]=t;
                for(int q=0;q<4;q++){
                    temp[q]=num[q][j];
                    num[q][j]=num[q][j+1];
                    num[q][j+1]=temp[q];
                }
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<4;j++){
            printf("%d ",num[j][i]);

        }
        printf("\n");
    }
    printf("sum\n");
    for(int i=0;i<n;i++){
        printf("%d ",sum[i]);
    }
    return 0;

}