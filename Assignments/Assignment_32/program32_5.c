///////////////////////////////////////////////////////////////////////////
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

void Display()
{
    static char iCnt = 'a';

    if(iCnt <= 'f')
    {
        printf("%C\t",iCnt);
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    return 0;
}