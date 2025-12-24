#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int binarySearchFirstOccurrence(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            result = mid;
            right = mid - 1;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int binarySearchLastOccurrence(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            result = mid;
            left = mid + 1;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int binarySearchInsertPosition(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return left;
}

int binarySearchFloor(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] <= target) {
            result = arr[mid];
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int binarySearchCeiling(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) {
            result = arr[mid];
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return result;
}

int binarySearchRotatedArray(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[left] <= arr[mid]) {
            if (arr[left] <= target && target < arr[mid]) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        } else {
            if (arr[mid] < target && target <= arr[right]) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
    }
    return -1;
}

int findPeakElement(vector<int>& arr) {
    int left = 0, right = arr.size() - 1;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < arr[mid + 1]) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return left;
}

int sqrtBinarySearch(int n) {
    if (n < 2) {
        return n;
    }
    int left = 1, right = n / 2;
    int result = 0;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (mid == n / mid) {
            return mid;
        } else if (mid < n / mid) {
            result = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    cout << "Binary Search: " << binarySearch(arr, 5) << endl;
    
    vector<int> arr2 = {1, 2, 2, 2, 3, 4, 5};
    cout << "First Occurrence: " << binarySearchFirstOccurrence(arr2, 2) << endl;
    cout << "Last Occurrence: " << binarySearchLastOccurrence(arr2, 2) << endl;
    
    vector<int> arr3 = {1, 3, 5, 7, 9};
    cout << "Insert Position: " << binarySearchInsertPosition(arr3, 6) << endl;
    
    vector<int> arr4 = {1, 2, 4, 6, 8, 10};
    cout << "Floor: " << binarySearchFloor(arr4, 5) << endl;
    cout << "Ceiling: " << binarySearchCeiling(arr4, 5) << endl;
    
    vector<int> arr5 = {4, 5, 6, 7, 0, 1, 2};
    cout << "Rotated Array: " << binarySearchRotatedArray(arr5, 0) << endl;
    
    vector<int> arr6 = {1, 2, 3, 1};
    cout << "Peak Element: " << findPeakElement(arr6) << endl;
    
    cout << "Square Root: " << sqrtBinarySearch(16) << endl;
    
    return 0;
}
