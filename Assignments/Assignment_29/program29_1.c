///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display  frequency of even elements 
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iFrequency = 0;

    for(iCnt = 0;iCnt < iLength; iCnt++)
    {
        if(((Arr[iCnt]) % 2) == 0)
        {
            iFrequency++;
        }
    }
    return iFrequency;
}
int main()
{
    int iSize = 0,iRet = 0, iCnt = 0;
    int *p = NULL;
    
    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d element : ",iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = CountEven(p,iSize);

    printf("Result is : %d", iRet);

    free(p);
    
    return 0;
}