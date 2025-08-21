#include <iostream>
using namespace std;
int findMax(int arr[], int n) {
    if (n == 1){
        return arr[0];
    }
    return max( arr[n - 1] , findMax(arr, n - 1) );
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements:"<<endl;
    for (int i = 0; i < n; ++i)
        cin >> arr[i];
    int maxElement = findMax(arr, n);
    cout << "The biggest number is: " << maxElement << endl;
    return 0;
}
