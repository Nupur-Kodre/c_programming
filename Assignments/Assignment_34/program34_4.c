//////////////////////////////////////////////////////////////////////////
//
//Function : Factorial
//Description : It is used to display Factorial of number
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Factorial(iNo)
{
    int iNum = iNo;
    int iFact = 1;

    if(iNum != 0)
    {
        iFact = iNum * Factorial(iNum -1);
    }
    return iFact;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d",iRet);

    return 0;
}