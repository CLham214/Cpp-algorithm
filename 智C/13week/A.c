#include <stdio.h>
#include <math.h>
int check(int i,int num[]){
    for(int j=0;j<i;j++){
        if(num[j]==num[i]) return 0;
    }
    return 1;
}
int main(){
    int num[10];
    for(int i=0;i<10;i++){
        scanf("%d",&num[i]);
    }
    int sum=0;
    for(int i=0;i<10;i++){
        sum+=check(i,num);
    }
    printf("%d",sum);
    return 0;
}