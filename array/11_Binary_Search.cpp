#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 11;
    int start = 0, end = size - 1;

    bool found = false;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] < target)
        {
            // cout<<"Target is greater , so search the right half.";
            start = mid + 1;
        }
        else if (arr[mid] > target)
        {
            // cout<<"Target is Lesser , so search the left half.";
            end = mid - 1;
        }
        else if (arr[mid] == target)
        {
            cout << "Found";
            found = true;
            break;
        }
    
    }
    if(!found)
        {
            cout << "Not Found";
        }
    return 0;
}