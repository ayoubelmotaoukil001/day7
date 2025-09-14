#include<stdio.h>
#include<string.h>
int main ()
{
    char word[100] ;
    int i ;

   printf("write a word") ;

   fgets(word,sizeof(word),stdin) ;
   int len= strlen(word) ;
  int j=0 ;

   for ( i = 0; i < len; i++)
   {
    if (word[i]!='?'&& word[i]!='!'&& word[i]!=','&& word[i]!='.')
    {
        word[j]=word[i] ;
        j++ ;
    }
    
   }
   word[j]='\0' ;

   printf("%s",word) ;
}
