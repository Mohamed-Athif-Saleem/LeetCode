/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDegrees(int** matrix, int matrixSize, int* matrixColSize, int* returnSize) {
    int* result=(int*)malloc(matrixSize * sizeof(int));
    for(int i=0;i<matrixSize;i++){
        result[i]=0;
    }
    *returnSize=matrixSize;
    for(int i=0;i<matrixSize;i++){
        for(int j=0;j<*matrixColSize;j++){
            if(matrix[i][j]==1){
              result[i]++;
            }
        }
    }
    return result;
}
