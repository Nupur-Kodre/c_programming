///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to give product of odd numbers
//Input : integer
//Output : string
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iProduct = 1;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 ) != 0)
        {
            iProduct = iProduct * Arr[iCnt];
        }
       
    }
    return iProduct;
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

    iRet = Product(p, iSize);

    printf("Product is  : %d ",iRet);

    free(p);

    return 0;
}