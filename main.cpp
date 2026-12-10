#include <iostream>
using namespace std;

// this is problem 1

void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2);

int main()
{
    int n; cin >> n;
    int nums[10000] = {};
    for (int i = 0; i < n; i++)
    {
        int num; cin >> num;
        nums[i]=num;
    }
    int max1 = 0; int max2 = 0; int min1 = 10001; int min2 = 10001;
    twoLargestTwoSmallest(nums, n, max1, max2, min1, min2);
    cout << max1 * max2 - min1 * min2;
}

void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2)
{

    int *p1 = a;
    for ( int* p = a ; p < a + n; p++)
    {
        if (max1 <= *p)
        {
            max1=*p;
            p1 = p;
        }
    }

    int *p2 = a;
    for ( int* p = a; p < a + n; p++)
    {
        if (max2 <= *p && p != p1)
        {
            max2 = *p;
            p2 = p;
        }
    }

    int *p3 = a;
    for ( int* p = a; p < a + n; p++)
    {
        if (min1 >= *p &&  p != p1 && p != p2)
        {
            min1 = *p;
            p3 = p;
        }
    }

    int *p4 = a;
    for ( int* p = a; p < a + n; p++)
    {
        if (min2 >= *p && p != p1 && p != p2 && p != p3)
        {
            min2 = *p;
            p4 = p;
        }
    }
}

