#include<iostream>



int partition(int left, int right , int arr[])
{
    int pivot = arr[(left + right) / 2];
    int l = left;
    int r = right;

    while(l <= r)
    {
        while(pivot > arr[l])l++;
        while(pivot < arr[r])r--;
        if(l <= r)
        {
            int tmp = arr[l];
            arr[l] = arr[r];
            arr[r] = tmp;
            l++;
            r--;
        } 
    }

    return l;
}


void quickSort(int left, int right, int arr[])
{
    int part = partition(left,right,arr);

    if(left < part-1) quickSort(left,part-1,arr);
    if(part < right) quickSort(part,right,arr);
}

int main()
{
    int arr[] = {3,2,1,4,7,5,6,8,11,14,35,47,34535,463,232,235,2523,523,523,523,523,523,523,41,42,56,346,35,23,5478};

    quickSort(0,20,arr);

    for(int i = 0; i < 21; i++)
    {
        std::cout << arr[i] << " ";
    }
}