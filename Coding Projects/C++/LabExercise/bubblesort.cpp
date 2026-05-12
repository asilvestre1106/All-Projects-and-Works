#include <iostream>
#include <vector>
#include <chrono>
#include <fstream>

using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void printVector(vector<int>& arr)
{
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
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

    bubbleSort(arr);

    auto stop = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(stop - start);

    cout << "\nSorted array: \n";
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    cout << "\nBubble sort took " << duration.count() << " microseconds" << endl;
    return 0;
}