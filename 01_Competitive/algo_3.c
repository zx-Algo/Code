//二分搜索
int binarySearch(int arr[], int n, int target){
    int left = 0;
    int right = n - 1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

//快速排序
int partition(int arr[], int left, int right){
    int pivot = arr[left];
    while (left < right){
        while (left < right && arr[right] >= pivot) right--;
        arr[left] = arr[right];
        while (left < right && arr[left] <= pivot) left++;
        arr[right] = arr[left];
    }
    arr[left] = pivot;
    return left;
}

/*DFS方向数组*/
int main()
{
    int x = 0, y = 0, n = 5, m = 5;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    for (int i = 0; i< 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx > 0 && nx < n && ny >= 0 && ny < m) {
            //继续走
        }
    }
}