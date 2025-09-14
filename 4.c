#include<stdio.h>
#include<string.h>
struct word
{
    char mots[50] ;
    int count ;

};
int main ()
{
    char sentense[100] = "Le chat noir dort Le chien joue Le chat noir" ;
    int i,j,found=0,n=0 ;
    char*token=strtok(sentense," ") ;

    struct  word tab[100] ;
    for ( i = 0; token!=NULL; i++)
    {
        printf("%s\n",token) ;
          found=0 ;
        for ( j = 0; j<n; j++)
        {
          
            if (strcmp(tab[j].mots,token)==0)
            {
                found=1 ;
                tab[j].count++ ;
                break;
            }
            
        }
        if (!found)
        {
            strcpy(tab[n].mots,token) ;
            tab[n].count=1 ;
            n++;
        }
        token=strtok(NULL," ") ;
        
    }

    for ( i = 0; i < n; i++)
    {
        printf("%s\n  %d ",tab[i].mots,tab[i].count) ;
    }
    
    
    
    
}