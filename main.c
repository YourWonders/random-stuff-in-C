#include <stdio.h>
#include <stdlib.h>


void testFunction(int *pp)
{
    printf("brought a pointer in! -> %p\n",pp);
    printf("pointers number -> %d\n",*pp);

    *pp *= 100;
    printf("pointer from function -> %d\n",*pp);
}


void arrFunction()
{
    int a[] = {2,4,6,8,10};
    int y = sizeof(a) / sizeof(a[0]);

    printf("%d\n",y);

    for (int i = 0; i < y; i++)
    {
        printf("%d\n",a[i]);
    }
}



int main()
{
    int x = 5;
    int *ptr;
    ptr = &x;

    testFunction(ptr);
    arrFunction();

    printf("x num -> %d\n",x);

    ptr = 0;
    free(ptr);
    ptr = NULL;

    if (ptr != NULL)
    {
        printf("ptr has not been nullified!\n");
        return 1;
    }


    return 0;
}