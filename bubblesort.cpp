#include <iostream>
using namespace std;
// Template function for sorting (Bubble Sort)
template <typename T>
void sort(T a[], int n) 
{
    for (int i = 0; i < n - 1; i++)
	 {
        for (int j = 0; j < n - 1 - i; j++)
		 {
            if (a[j] > a[j + 1])
			 {
                T temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Template function to print the array
template <typename T>
void print(T a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i];
    }
}
// Main function
int main() {
   int n,arr[n],x;
   cin>>n;
   for(x=0;x<n;x++)
   {
   	cin>>arr[x];
   }

    cout << "Original array: ";
    print(arr, n);

    sort(arr, n);

    cout << "Sorted array: ";
    print(arr, n);

    return 0;
}

