// Homework5(functions).cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//#include <iostream>
//using namespace std;
//
//int number_of_power(int num, int power) {
//    int result = 1;
//    for (int i = 0; i < power; i++) {
//        result *= num;
//    }
//
//    return result;
//}
//
//
//int simple_number(int num, int count) {
//    for (int i = 1; i < num; i++) {
//        if (num % i == 0) {
//            count++;
//        }
//    }
//    if (count > 2) {
//        return false;
//    }
//    else {
//        return true;
//    }
//}
//
//
//int determiner(int num) {
//    int result = 0;
//    if (num < 0) {
//        result = -1;
//    }
//    else if (num > 0) {
//        result = 1;
//    }
//    else if (num == 0) {
//        result = 0;
//    }
//
//    return result;
//}
//
//
//void setArray(int arr[], int size) {
//    for (int i = 0; i < size; i++) {
//        arr[i] = rand() % 101 - 50;
//    }
//}
//
//void printArray(int arr[], int size) {
//    for (int i = 0; i < size; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << "\n";
//}
//
//void sorter_descending(int arr[], int size) {
//    int temp = 0;
//    for (int i = 0; i < size; i++) {
//        for (int j = i + 1; j < size; j++) {
//            if (arr[i] < arr[j]) {
//                temp = arr[i];
//                arr[i] = arr[j];
//                arr[j] = temp;
//            }
//        }
//    }
//}
//
//int max_element(int arr[], int size) {
//    int max = arr[0];
//    for (int i = 0; i < size; i++) {
//        if (max < arr[i]) {
//            max = arr[i];
//        }
//    }
//    return max;
//}
//
//int min_element(int arr[], int size) {
//    int min = arr[0];
//    for (int i = 0; i < size; i++) {
//        if (min > arr[i]) {
//            min = arr[i];
//        }
//    }
//    return min;
//}
//
//void reverse(int arr[], int reverse_arr[], int size) {
//    for (int i = size - 1; i >= 0; i--) {
//        reverse_arr[size - i - 1] = arr[i];
//    }
//}
//
//
//
//int main()
//{
//    //task 1
//
//    //int num, power;
//    //cout << "Enter number: ";
//    //cin >> num;
//    //cout << "Enter power of number: ";
//    //cin >> power;
//    //cout << number_of_power(num, power);
//
//    //task 2
//
//    //int num, count = 0;
//    //cout << "Enter number: ";
//    //cin >> num;
//    //cout << simple_number(num, count);
//    
//
//    //task 3
//
//    //int num;
//    //cout << "Enter number: ";
//    //cin >> num;
//    //cout << determiner(num);
//
//
//    
//    //task 4
//
//    const int size_array = 100;
//    int arr[size_array]{};
//
//    int size;
//    cout << "Enter size: ";
//    cin >> size;
//
//
//    setArray(arr, size);
//
//    //task 5
//
//    printArray(arr, size);
//
//    //task 6
//
//    //sorter_descending(arr, size);
//    //printArray(arr, size);
//
//
//    //task 7
//
//    //cout << max_element(arr, size);
//
//
//    //task 8
//    
//    //cout << min_element(arr, size);
//
//    //task 9
//
//    int reverse_arr[size_array]{};
//
//    reverse(arr, reverse_arr, size);
//    printArray(reverse_arr, size);
//}