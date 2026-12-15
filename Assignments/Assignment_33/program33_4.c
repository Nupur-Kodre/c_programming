//////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display elements in pattern
//Input : integer
//Output : pattern
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        Display(iNo - 1);
        
        printf("%c\t",'A' + (iNo - 1));
       
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}