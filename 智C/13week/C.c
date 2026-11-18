#include <stdio.h>
#include <math.h> 

int prime(int p){
    for(int i=2;i*i<=p;i++){
        if(p%i==0) return 0;

    }
    return 1;
}
int main(){
    int num[10];
    for(int i=0;i<10;i++){
        scanf("%d",&num[i]);
    }
    int i=0;
    int j=9;
    int t;
    while(i<j){
        if(prime(num[i])==0) i++;
        if(prime(num[j])==0) j--;
        if(prime(num[i])==1&&prime(num[j])==1){
            t =num[i];
            num[i]=num[j];
            num[j]=t;
            i++;j--;
        }
    }
    for(int q=0;q<10;q++){
        printf("%d ",num[q]);
    }
    return 0;
}