#include <iostream>
using namespace std;

// this is Problem 2

void sortArrayByParityII(int nums[], int n);

int main()
{
    int n; cin >> n;
    int arr[20000]= {};
    for ( int i = 0; i < n; i++)
    {
        int x; cin >> x;
        arr[i] = x;
    }
    sortArrayByParityII(arr,n);
    return 0;
}

void sortArrayByParityII(int nums[], int n)
{
    int *p2 = nums;
    int *Nul = nullptr;
    for (int *p1 = nums; p1 < n + nums; p1++)
    {
        cout << " .";
        if ( *p1%2 == 0 && (p1 - nums)%2==0)  /* (nums[i]%2 == 1 && i % 2 == 1)*/   {continue;}
        if ((p1 - nums)%2==0) {
            for ( ; p2 < nums + n; p2++)
            {
                if ((*p2)%2==0)
                {
                    Nul = p2;
                    p2 = p1;
                    p1 = Nul;
                }
            }
        }}
    for ( int *p = nums; p < nums + n; p++)
    {
        cout << *p << ' ';
    }
}