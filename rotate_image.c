void rotate(int**arr,int matrixSize,int*matrixColSize){
    //step1:transpose
    int n=matrixSize;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;

        }
    }
    //step2:reverse
    for(int i=0;i<n;i++){
        int left=0,right=n-1;
        while(left<right){
            int temp=arr[i][left];
            arr[i][left]=arr[i][right];
            arr[i][right]=temp;
            left++;
            right--;
        }
    }
}