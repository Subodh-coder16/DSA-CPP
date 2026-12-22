#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr, int start, int mid, int end){

  vector<int> temp;
  int i = start;
  int j = mid + 1;
  
  while(i <= mid && j <= end){
    if(arr[i] <= arr[j]){
      temp.push_back(arr[i]);
      i++;
    }else{
      temp.push_back(arr[j]);
      j++;
    }
  }

  while(i <= mid){
    temp.push_back(arr[i]);
    i++;
  }
  while(j <= end){
    temp.push_back(arr[j]);
    j++;
  }

  for(int idx = 0; idx < temp.size(); idx++){
    arr[start + idx] = temp[idx];
  }
}

vector<int> mergeSort(vector<int>& arr, int start, int end){
  if(start >= end) return arr;

  int mid = start + (end - start)/2;
  mergeSort(arr, start, mid);
  mergeSort(arr, mid + 1, end);
  merge(arr, start, mid, end);
  return arr;
}

int main(){
  vector<int> arr = {12, 31, 32, 41, 14, 13, 17, 19, 28, 36, 5};
  arr = mergeSort(arr, 0, arr.size()-1);

  for(int val : arr){
    cout << val << " ";
  }
  cout << endl;
  return 0;
}
