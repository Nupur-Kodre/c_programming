///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display frequency of NO
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iValue)
{
    int iCnt = 0;
    int iFrequency = 0;
    

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iValue)
        {
            iFrequency++;
        }
       
    }
    return iFrequency;
}

int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;
    int *p = NULL;
    int iNo = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d N \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf(" N : ");
        scanf("%d", &p[iCnt]);
    }

    printf(" NO :");
    scanf("%d", &iNo);

    iRet = Frequency(p, iSize,iNo);

    printf("Frequency is : %d\n ",iRet);

    free(p);

    return 0;
}