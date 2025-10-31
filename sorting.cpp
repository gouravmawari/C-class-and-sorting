#include<iostream>
#include<vector>
#include <chrono>  // for timing
using namespace std::chrono; 
using namespace std;

s

//Swap
void Swap(vector<int>& arr,int i,int j){
    int temp =arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}



//bubbleSort
vector<int> BubbleSort(vector<int>arr){
    for(int i = 0 ;i< arr.size()-1 ; i++){
        for(int j =0; j<arr.size()-i-1 ;j++){
            if(arr[j]> arr[j+1]){
                Swap(arr,j,j+1);
            }
        }
    }
    return arr;
}



int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high]; // choose last element as pivot
    int i = low - 1;       // index of smaller element

    for (int j = low; j < high; j++) {
        // if current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++; // increment index of smaller element
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]); // place pivot at correct position
    return i + 1;
}

// Recursive QuickSort function
void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}



//Selection Sort
vector<int> Selection(vector<int> arr) {
    for (int i = 0; i < arr.size() - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < arr.size(); j++) {
            if (arr[j] < arr[minIndex]) { 
                minIndex = j;
            }
        }
        Swap(arr, minIndex, i);
    }
    return arr;
}


//Merging
void Merge(vector<int>arr,int left,int mid,int right){
    vector<int>leftArray(arr.begin()+left,arr.begin()+mid+1);
    vector<int>rightArray(arr.begin()+mid,arr.begin()+right);
    int i =0,j=0,k=left;
    while(i<leftArray.size() && j < rightArray){
        if(leftArray[i] < rightArray[j]){
            arr[left++] = leftArray[i++];
        }else{
            arr[left++] = rightArray[j++];
        }
    }
    while(i<leftArray.size()){
        arr[left++] = leftArray[i++];
    }
    while(j<rightArray.size()){
        arr[left++] = rightArray[j++];
    }
}


//Merge
void Split(vector<int>arr,int left,int right){
    if(left >= right)return;
    int Mid =left+(right-left)/2;
    Split(arr,left,Mid);
    Split(arr,Mid+1,right);
    Merge(arr,left,Mid,right);
}


void main(){
    vector<int>arr;
    int n;
    cout<<"number element in array"<<endl;
    cin>>n;
    for(int i = 0 ; i< n ; i++){
        cin>>arr[i];
    }
    cout<<"which sorting algo you want to implement on this array Press following number which sort you want to implement "<<endl;
    cout<<"1.Bubble Sort, 2.Selection Sort, 3.insertion Sort, 4.Merge sort, 5.Heap Sort , 6.Quick Sort"<<endl;

    return ;
}