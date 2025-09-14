#include<stdio.h>
#include <string.h>
int main ()
{
    char m[50] ;
    int n,i ;

    printf("write a word") ;

    fgets(m,sizeof(m),stdin) ;
    int len=strlen(m) ;


    for ( i = 0; i < len; i++)
    {
        if (m[i]>='A'&& m[i]<='Z')
        {
            m[i]+=32 ;
        }
        
    }
    printf("%s",m) ;
}