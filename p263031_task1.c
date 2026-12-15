#include<stdio.h>
int main()
{
 char name[50], upper[50], initials[10];
 int length=0;

 printf("Enter your full name(in small letters): ");
 gets(name);

 int i=0;
 while(name[i] != '\0')
 {
  length++;
  i++;
 }

 printf("Length: %d characters\n", length);

 for(int i=0; name[i] !='\0'; i++)
 {
  if(name[i] >= 'a' && name[i] <= 'z')
    upper[i] = name[i] - 32;
  else
    upper[i] = name[i];
 }
 upper[length] = '\0';

 int j=0;
 for(int i=0; name[i] !='\0'; i++)
 {
   if(i == 0 && name[i] != ' ')
    {
     initials[j] = upper[i];
     j++;
    }
   else if(name[i] == ' ' && name[i+1] != '\0')
    {
     initials[j] = upper[i+1];
     j++;
    }
 }
 
 initials[j] = '\0';

 printf("Name on ID Card: ");
 puts(upper);

 printf("\nInitials: %s", initials);

return 0;
}
 