///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display * in pattern
//Input : integer
//Output : pattern
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    return 0;
}