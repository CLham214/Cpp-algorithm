#include <stdio.h>
#include <string.h>
void read(char xx[]){
    int len=strlen(xx);
    int count[26]={0};
    for(int i=0;i<len;i++){
        count[xx[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(count[i]!=0){

            printf("%c:%d ",'a'+i,count[i]);
        }
    }
}
int main(){
    char xx[10000];
    scanf(" %s",&xx);
    read(xx);
    return 0;
}