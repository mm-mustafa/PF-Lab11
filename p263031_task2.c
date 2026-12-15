#include<stdio.h>
int main()
{
 char s[100], c;
 int vowels=0, cons=0, spaces=0, dig=0, words=0;

 printf("Enter a Senternce: ");
 gets(s);

 for(int i=0; s[i] != '\0'; i++)
  {
    if(s[i] >= 'A' && s[i] <= 'Z')
     {
      c = s[i] + 32;
     }
    else
     {
       c = s[i];
     }

	if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
	   {
	     vowels++;
	   }
	else if((c >= 'a' && c <='z') )
	  {
	    cons++;
	  }

	if(s[i] == ' ')
	  {
  	    spaces++;
	  }

	if(s[i] == '0' || s[i] == '1' || s[i] == '2' || s[i] == '3' || s[i] == '4' || s[i] == '5' || s[i] == '6' || s[i] == '7' || s[i] == '8' || s[i] == '9')
	  {
	    dig++;
	  }
 }
  words = spaces + 1;

printf("Vowels: %d\n", vowels);
printf("Consonants: %d\n", cons);
printf("Spaces: %d\n", spaces);
printf("Digits: %d\n", dig);
printf("Words: %d", words);

return 0;
}