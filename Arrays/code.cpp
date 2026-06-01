// 01/06/26
#include <iostream>
#include <climits>
using namespace std;

bool linearSearch(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            cout << "Element found at index: " << i << endl;
            return true;
        }
    }
    cout << "Element not found" << endl;
    return false;
}
void reverseArray(int arr[], int n)
{
    int start = 0;
    int end = n - 1;
    while (start < end)
    {
        // swap(arr[start],arr[end]);
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void swapMaxwithMin(int arr[], int n)
{
    int max = INT_MIN;
    int min = INT_MAX;
    int maxIdx = 0;
    int minIdx = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxIdx = i;
        }
        if (arr[i] < min)
        {
            min = arr[i];
            minIdx = i;
        }
    }
    swap(arr[maxIdx],arr[minIdx]);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void uniqueElement(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        bool isUnique = true;
        for (int j = 0; j < n; j++)
        {
            if (i != j && arr[i] == arr[j])
            {
                isUnique = false;
                break;
            }
        }
        if (isUnique)
        {
            cout << "Unique element: " << arr[i] << endl;
            return;
        }
    }
    cout << "No unique element found" << endl;
}
void printIntersection(int arr1[], int n1, int arr2[], int n2)
{
    cout << "Intersection: ";
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                cout << arr1[i] << " ";
                break;
            }
        }
    }
    cout << endl;
}
int main()
{
    // smallest and largest element in an array
    //  int arr[5] = {5,15,22,1,-15};
    //  int max = INT_MIN;
    //  int smallestIdx = 0;
    //  int min = INT_MAX;
    //  int largestIdx = 0;
    //  for(int i = 1;i<5;i++){
    //      if(arr[i]>max){
    //          max=arr[i];
    //          largestIdx = i;
    //      }
    //  }
    //   for(int i = 1;i<5;i++){
    //      if(arr[i]<min){
    //          min=arr[i];
    //          smallestIdx = i;
    //      }
    //  }
    //  cout<<max<<endl;
    //  cout<<min<<endl;
    //  cout<<largestIdx<<endl;
    //  cout<<smallestIdx<<endl;
    // int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int arr[]={1,2,3,1,2,3,4};
    int arr2[]={3,4,5,6};
    int n = sizeof(arr) / sizeof(int);
    int n2 = sizeof(arr2) / sizeof(int);
    // int target = 80;
    // linearSearch(arr, n, target);
    // reverseArray(arr, n);
    // swapMaxwithMin(arr, n);
    uniqueElement(arr, n);
    printIntersection(arr, n, arr2, n2);
    return 0;
}