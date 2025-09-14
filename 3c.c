#include<stdio.h>
#include<string.h>
int main()
{
    char sentense[100] ;
    int count=0 ;
    fgets(sentense,sizeof(sentense),stdin) ;
    int len =strlen(sentense) ;

    char delemiter[]=" "  ;

    char*token=strtok(sentense,delemiter) ;

    while (token != NULL) {
        count++;
        token = strtok(NULL, delemiter);
    }
    printf("the number of words is %d ",count) ;
    



}