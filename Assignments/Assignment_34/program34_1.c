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

void Display(iNo)
{
    int iCnt = iNo;

    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo - 1);
    }


}
int main()
{
    int iValue = 0;

    printf("Enter number of elements : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}