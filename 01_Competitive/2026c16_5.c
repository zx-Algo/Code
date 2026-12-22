int search( int arr[ ], int n, int x ){
    int left = 0, right = n;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= x) right = mid;
        else left = mid + 1;
    }
    if (arr[left] == x) return left;
    return -1;
}