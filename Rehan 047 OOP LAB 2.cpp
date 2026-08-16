Lab Task:

Task 1:
#include <iostream>
using namespace std;

int main() {
    int a = 10;
    float b = 5.5;
    char c = 'A';

    cout << "Address of a: " << &a << endl;
    cout << "Address of b: " << &b << endl;
    cout << "Address of c: " << (void*)&c << endl;

    return 0;
} 

Task 2:
#include <iostream>
using namespace std;
void swapValues(int *a, int *b, int *c, int *d) 
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    temp = *c;
    *c = *d;
    *d = temp;
}
int main() 
{
    int a, b, c, d;
    cout << "Enter four integers: ";
    cin >> a >> b >> c >> d;
    swapValues(&a, &b, &c, &d);
    cout << "\nAfter swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    cout << "d = " << d << endl;
    
    return 0;
}

Task 3:
#include <iostream>
using namespace std;
void inputArray(int *arr, int size) 
{
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);   
    }
}
int main() 
{
    int size;

    cout << "Enter size of array: ";
    cin >> size;

    int arr[size];  
    inputArray(arr, size);

    cout << "\nArray values are:\n";
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }

    return 0;
}

Task 4:
#include <iostream>
using namespace std;
void largest(int *a, int *b, int *c) 
{
    if (*a > *b && *a > *c)
        cout << "Largest: " << *a << endl;
    else if (*b > *a && *b > *c)
        cout << "Largest: " << *b << endl;
    else
        cout << "Largest: " << *c << endl;
}
void smallest(int *a, int *b, int *c) 
{
    if (*a < *b && *a < *c)
        cout << "Smallest: " << *a << endl;
    else if (*b < *a && *b < *c)
        cout << "Smallest: " << *b << endl;
    else
        cout << "Smallest: " << *c << endl;
}
void average(int *a, int *b, int *c) 
{
    cout << "Average: " << (*a + *b + *c) / 3.0 << endl;
}
int main() 
{
    int a, b, c, choice;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "\n1. Largest\n2. Smallest\n3. Average\n";
    cout << "Enter choice: ";
    cin >> choice;
    if (choice == 1)
        largest(&a, &b, &c);
    else if (choice == 2)
        smallest(&a, &b, &c);
    else if (choice == 3)
        average(&a, &b, &c);
    else
        cout << "Invalid choice!";

    return 0;
}

Home Task:

Task 1:
#include<iostream>
using namespace std;

int findMax(int* ptr, int size) {
    int max = *ptr;
    for(int i = 1; i < size; i++) {
        if(*(ptr + i) > max)
            max = *(ptr + i);
    }
    return max;
}

int main() {
    int arr[] = {34, 7, 89, 12, 56, 43};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "Maximum: " << findMax(arr, size) << endl;
    return 0;
}

Task 2:
#include<iostream>
using namespace std;

void reverseArray(int* ptr, int size) {
    int* start = ptr;
    int* end = ptr + size - 1;
    while(start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    reverseArray(arr, size);
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

Task 3:
#include<iostream>
using namespace std;

int countVowels(char* str) {
    int count = 0;
    char* ptr = str;
    while(*ptr != '\0') {
        char c = *ptr;
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {
            count++;
            cout << "Vowel: " << c << " at Index: " << (ptr - str) << endl;
        }
        ptr++;
    }
    return count;
}

int main() {
    char str[] = "Programming";
    int total = countVowels(str);
    cout << "Total Vowel count: " << total << endl;
    return 0;
}

Task 4:
#include<iostream>
using namespace std;

void myStringCopy(char* dest, char* src) {
    while(*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

int main() {
    char source[] = "Hello, Pointers!";
    char destination[50];
    myStringCopy(destination, source);
    cout << "Copied: " << destination << endl;
    return 0;
}

Task 5:
#include<iostream>
using namespace std;

void bubbleSort(int* arr, int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(*(arr+j) > *(arr+j+1)) {
                int temp  = *(arr+j);
                *(arr+j)  = *(arr+j+1);
                *(arr+j+1)= temp;
            }
        }
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;
    
    cout << "Before: ";
    for(int i=0; i<n; i++) cout << *(arr+i) << " ";
    
    bubbleSort(arr, n);
    
    cout << "\nAfter:  ";
    for(int i=0; i<n; i++) cout << *(arr+i) << " ";
    
    return 0;
}

Task 6:
#include<iostream>
using namespace std;

int myStrLen(char* s) {
    int len = 0;
    while(*s != '\0') { 
        s++; 
        len++; 
    }
    return len;
}

bool isPalindrome(char* s) {
    char* left = s;
    char* right = s + myStrLen(s) - 1;
    while(left < right) {
        if(*left != *right) return false;
        left++;
        right--;
    }
    return true;
}

int main() {
    char words[][20] = {"racecar", "hello", "level", "world", "madam"};
    for(int i = 0; i < 5; i++) {
        cout << words[i] << " -> " 
             << (isPalindrome(words[i]) ? "Palindrome" : "Not Palindrome") 
             << endl;
    }
    return 0;
}

Task 7:
#include<iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int** matrix = new int*[rows];
    for(int i = 0; i < rows; i++)
        matrix[i] = new int[cols];

    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            matrix[i][j] = i * cols + j + 1;

    cout << "\nMatrix:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++)
            cout << matrix[i][j] << "\t";
        cout << endl;
    }

    for(int i = 0; i < rows; i++)
        delete[] matrix[i];
    delete[] matrix;

    return 0;
}

Task 8:
#include <iostream>
using namespace std;

bool isPrime(int* ptr) {
    int num = *ptr;
    
    if (num <= 1) return false;
    
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int val;
    cout << "Enter an integer: ";
    cin >> val;

    if (isPrime(&val)) {
        cout << val << " is a prime number." << endl;
    } else {
        cout << val << " is not a prime number." << endl;
    }

    return 0;
}

Task 9:
#include <iostream>
using namespace std;

void inputArray(int* ptr, int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> *(ptr + i);
    }
}

void doubArray(int* ptr, int size) {
    for (int i = 0; i < size; i++) {
        *(ptr + i) *= 2;
    }
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int* arr = new int[size];

    inputArray(arr, size);

    cout << "\nOriginal values: ";
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }

    doubArray(arr, size);

    cout << "\nDoubled values:  ";
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}