///////////////////////////////////////////////////////////////////////////
//
//Function : Difference
//Description : It is used to find difference between summation of given evan and odd numbers
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 9/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(((Arr[iCnt] % 2) == 0))
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
           iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);

    
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    int iLength = 0;

    printf("Enter Number of elements : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("invalid input");
    }

    p =(int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d :",iCnt +1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Result is : %d\n",iRet);

    free(p);

    return 0;

    return 0;
}