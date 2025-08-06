//File Name: Lab 43
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to find the maximum and minimum element in an array
//Date: 8/5


#include <iostream>
using namespace std;

int main() {
    int num;


    cout << "Enter the number of the elements: ";
    cin >> num;

    int* arr = new int[num];

    cout << "Enter " << num << " elements in the array:\n";
    for (int i = 0; i < num; i++) {
        cout << "element - " << i << " : ";
        cin >> arr[i];
    }

    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < num; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    cout << "\nMaximum element is : " << max << endl;
    cout << "Minimum element is : " << min << endl;

    return 0;
}
