#include <stdio.h>

int matrixInput(int n, int m, int arr[n][m]){
    int count=0; 
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            scanf("%d", &arr[i][j]); 
            if(arr[i][j]!=0){
                count++; 
            }
        }
    } 
    return count; 
}

void convertToTriplet(int n, int m, int count, int arr[n][m], int trip[count+1][3]){
    int k=1; 
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            if(arr[i][j]!=0){
                trip[k][0]=i; 
                trip[k][1]=j; 
                trip[k][2]=arr[i][j]; 
                k++;
            }
        }
    }
    trip[0][0]=n; 
    trip[0][1]=m; 
    trip[0][2]=count; 
}

void printMatrix(int n, int m, int arr[n][m]){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            printf("%d ", arr[i][j]); 
        }
        printf("\n"); 
    }
}

int main(){

    int n1, m1, n2, m2; 
    printf("Enter dimensions of first matrix: \n"); 
    printf("Row count: "); 
    scanf("%d", &n1); 
    printf("Column count: "); 
    scanf("%d", &m1); 

    printf("Enter dimensions of second matrix: \n"); 
    printf("Row count: "); 
    scanf("%d", &n2); 
    printf("Column count: "); 
    scanf("%d", &m2); 

    if(m1!=n2){
        printf("Matrices of these dimensions cannot be multiplied. "); 
        return 0; 
    }

    int arr1[n1][m1], arr2[n2][m2];

    printf("Enter elements for first matrix: \n"); 
    int count1=matrixInput(n1, m1, arr1);
    
    printf("Enter elements for second matrix: \n"); 
    int count2=matrixInput(n2, m2, arr2); 
    
    int trip1[count1+1][3], trip2[count2+1][3];

    convertToTriplet(n1, m1, count1, arr1, trip1); 
    convertToTriplet(n2, m2, count2, arr2, trip2); 

    int trip2tp[count2+1][3];

    for(int i = 1; i<count2+1; i++){
        trip2tp[i][0]=trip2[i][1]; 
        trip2tp[i][1]=trip2[i][0]; 
        trip2tp[i][2]=trip2[i][2]; 
    } 
    trip2tp[0][0]=trip2[0][0]; 
    trip2tp[0][1]=trip2[0][1]; 
    trip2tp[0][2]=trip2[0][2]; 


    int k = 1; 
    int product[count1+count2+1][3]; 

    for(int i = 1; i<count1+1; i++){
        for(int j = 1; j<count2+1; j++){
            if(trip1[i][1]==trip2tp[j][1]){
                product[k][0]=trip1[i][0]; 
                product[k][1]=trip2tp[j][0]; 
                product[k][2]=trip1[i][2]*trip2tp[j][2]; 
                k++; 
            } 
        }
    }

    product[0][0]=n1; 
    product[0][1]=m2; 

    for(int i = 1; i<k; i++){
        for(int j = i+1; j<k; j++){
            if((product[i][0]==product[j][0])&&(product[i][1]==product[j][1]))
            {
                product[i][2]+=product[j][2]; 
                for(int a = j; a<k; a++)
                {
                    product[a][0]=product[a+1][0]; 
                    product[a][1]=product[a+1][1];
                    product[a][2]=product[a+1][2];  
                }
                k--; 
                j--; 
            }
        }
    }

    product[0][2]=k-1; 
    
    int productMatrix[n1][m2]; 

    for(int a = 0; a<n1; a++){
        for(int b = 0; b<m2; b++){
            productMatrix[a][b]=0; 
        }
    }

    for(int a=1; a<k; a++){
        productMatrix[product[a][0]][product[a][1]] = product[a][2]; 
    }

    printf("\n\nFirst Matrix: \n");
    printMatrix(n1, m1, arr1); 
    printf("\n"); 

    printf("First Matrix Triplet Representation: \n");
    printMatrix(count1+1, 3, trip1); 
    printf("\n"); 

    printf("Second Matrix: \n");
    printMatrix(n2, m2, arr2); 
    printf("\n"); 

    printf("Second Matrix Triplet Representation: \n");
    printMatrix(count2+1, 3, trip2); 
    printf("\n"); 

    printf("Product Matrix: \n");
    printMatrix(n1, m2, productMatrix); 
    printf("\n"); 

    printf("Sum Matrix Triplet Representation: \n");
    printMatrix(k, 3, product); 
    printf("\n"); 
   
}