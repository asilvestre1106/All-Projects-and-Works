#include <bits/stdc++.h>
#include <iostream>
#include <chrono>
#include <fstream>
using namespace std;

void merge(vector<int>& arr, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;


    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;


    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

void printVector(vector<int>& arr)
{
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    ifstream inputFile("smalldata.txt");
    if (!inputFile) {
        cerr << "Error opening file" << endl;
        return 1;
    }
    vector<int> arr;
    int data;
    while(inputFile>>data){
        arr.push_back(data);
    }
    inputFile.close();
    

    cout << "Given vector is \n";
    printVector(arr);
    auto start = chrono::high_resolution_clock::now();
    mergeSort(arr, 0, arr.size() - 1);

    auto stop = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(stop - start);

    cout << "\nSorted vector is \n";
    printVector(arr);
    cout<<endl;
    cout << "Merge Sort took " << duration.count() << " microseconds" << endl;
    return 0;
}
