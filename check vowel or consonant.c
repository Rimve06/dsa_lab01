#include<stdio.h>
int main()
{
    printf("ENTER: ");
    int i,f=1;char l;
    scanf("%c",&l);
   char str[10]="a,i,o,e,u";
   char st[10]="A,I,O,E,U";
    for(i=0;i<5;i++)
    {
        if (l==str[i]||l==st[i]){
            printf("LETTER %c :VOWEL CHARACTER!!!\n",l);
        f=0;break;}}

    if (f==1)
    {
        printf("LETTER %c :CONSONANT CHARACTER!!!\n",l);
    }

}
