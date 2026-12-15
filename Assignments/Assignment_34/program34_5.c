//////////////////////////////////////////////////////////////////////////
//
//Function : Mult
//Description : It is used to display product  of digits innumber
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Mult(iNo)
{
    int iNum = iNo;
    int iMult = 1;

    if(iNum != 0)
    {
        iMult = iNum % 10;
        iNum = iNum / 10;
        iMult = iMult * Mult(iNum);
    }
    return iMult;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("Product is : %d",iRet);

    return 0;
}