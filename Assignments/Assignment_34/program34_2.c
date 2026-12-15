//////////////////////////////////////////////////////////////////////////
//
//Function : Sum
//Description : It is used to display summation of didgits in number
//Input : integer
//Output : pattern
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Sum(iNo)
{
    int iNum = iNo;
    int iSum = 0;

    if(iNum != 0)
    {
        iSum = iNum % 10;
        iSum = iSum + Sum(iNum / 10);
    }
    return iSum;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Sum is : %d",iRet);

    return 0;
}