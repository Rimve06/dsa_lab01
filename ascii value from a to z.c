 #include<stdio.h>
 int main()
 {printf("FOR LOWERCASE:\n\n");
     for (char letter='a';letter<='z';letter++)
     {
         int x=letter;
         printf("ASCII VALUE OF %c= %d\n",letter,x);

     }
     printf("\nFOR UPPERCASE:\n\n");
      for (char letter='A';letter<='Z';letter++)
     {
         int x=letter;
         printf("ASCII VALUE OF %c= %d\n",letter,x);

     }
 }
