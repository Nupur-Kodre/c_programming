///////////////////////////////////////////////////////////////////////////
//
//Function : DigitsSum
//Description : It is used to give summation of digits of each number
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNum = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNum = Arr[iCnt];
        iSum = 0;
        
        if(iNum < 0)
        {
            iNum = -iNum;
        }
        
        while(iNum != 0)
        {
            iSum = iSum + (iNum % 10);
            iNum = iNum / 10;
        }
        printf("%d\t",iSum);
        
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * (sizeof(int)));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d element : ",iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    DigitsSum(p, iSize);

    free(p);

    return 0;
}
