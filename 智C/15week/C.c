#include <stdio.h>
#include <math.h>
#include <string.h>

void fun(char xx[]){
    int len =strlen(xx);
    int count =0;
    for(int i=0;i<len;i++){
        if(xx[i]>='0'&&xx[i]<='9'){
            count++;
        }
    }

    int i=len-1;
    int j=len+count-1;
    xx[j+1]='\0';

    while(i>=0){
        xx[j]=xx[i];
        if(xx[i]>='0'&&xx[i]<='9'){
            j--;
            xx[j]='$';
        }
        j--;
        i--;
    }
}
int main(){
    char xx[10000];
    scanf(" %s",&xx);
    fun(xx);
    printf("%s",xx);
    return 0;
}