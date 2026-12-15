#include<stdio.h>
#include<string.h>
int main()
{
 char word[30], rev[30];
 int len;

 printf("Enter a word: ");
 scanf("%29s", word);

 len = strlen(word);

 for(int i=0; word[i]!= '\0'; i++)
   {
     rev[i] = word[len - 1 - i];   
   }
  rev[len] = '\0';

 printf("Reversed: %s\n", rev);

 if(strcmp(rev, word) == 0)
  {
    printf("%s is a PALINDROME", word);
  }
 else
   printf("\"%s\" is NOT a PALINDROME", word);

return 0;
}
