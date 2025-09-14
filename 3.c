#include <stdio.h>
#include<string.h>

int main ()

{
    int count=0 ;
    char word[100] ;

    int i ;
    printf("write a sentense") ;
    fgets(word,sizeof(word),stdin) ;
    int len=strlen(word) ;
    
    for ( i = 0; i < len; i++)
    {
        if (word[i]==' ')
        {
            count++;
        }
        
    }
 printf("this the nbr of words %d",count) ;   


}