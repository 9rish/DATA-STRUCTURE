#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* initArray(int n) {
	//TODO
	int *A;
		A = (int *)malloc(n*sizeof(int));
		for (int i = 0; i < n; i++)
		{
			A[i] = -1;
		}
	return A; // Replace the return value here as required
}

void readArray(int* A, int n) {
	//TODO
	for (int i = 0; i < n; i++)
	{
		scanf("%d",&A[i]);
	}
}

void printArray(int* A, int n) {
	//TODO
	for (int i = 0; i < n; i++)
	{
		printf("%d ",A[i]);
	}
	printf("\n");
}

/** 
	A function to return the index of the smallest element
		in an array.
	@param A starting address of the array
	@param n number of elements in the array
	@return the index of the smallest element in the array
*/
int minIndex(int* A, int n) {
	//TODO
	int Idx=0;
	for (int i = 1; i < n; i++)
	{
		if (A[i]<A[Idx])
		{
			Idx = i;
		}	
	}
	return Idx; // Replace the return value here as required
}

void modifyArray(int* A, int n) {
	int Idx = minIndex(A, n);
	//TODO
	int temp =*(A);
	int small = *(A+Idx);
	*(A) = small;
	*(A+Idx) = temp;
}

void setArray(int* A, int n) {
	//TODO
	int p;
	while (1)
	{
		scanf("%d",&p);
		if (p == -1)
		{
			break;
		}
		int i = p%n;
		if (A[i] == -1)
		{
			A[i] = p;
		}
		else{
			A[i] += p;
		}	
	}	
}

int findIndex(int* A, int n) {
	//TODO
	int i;
	for (i = 0; i < n-1; ++i)
	{
		if (A[i]>A[i+1])
		{
			break;
		}
		
	}
	return i; // Replace the return value here as required
}

void swapArray(int* A, int n, int i) {
    int m = A[i + 1];
    int j = i + 1;
    while (j > 0 && A[j - 1] > m) {
        A[j] = A[j - 1];
        j--;
    }
    A[j] = m;
}

void shrinkArray(int* A, int n) {
	// For each round, use printArray() to print the required output;
		//explicit use of printf() is not required below.
	//TODO
	printArray(A, n);
	printf("\n");
	int last_len = n;
	for (int i = 0; i < n; i++){
		if (i == 0){
			if (*(A + i) > *(A + i + 1)){
				for (int j = i; j < n; j++){
					*(A + j) = *(A + j + 1);
				}
				n--;
				i--;
			}
		}
		else if (i == n - 1){
			if (*(A + i) > *(A + i - 1))
			{
				n--;
			}
		}
		else{
			if (*(A + i) > *(A + i + 1) && *(A + i) > *(A + i - 1)){
				for (int j = i; j < n; j++)
				{
					*(A + j) = *(A + j + 1);
				}
				n--;
				i--;
			}
		}
	}
	if (last_len == n){
        printArray(A,n);
		return;
	}
	shrinkArray(A, n);
}

void arrangeArray(int* A, int n, int p) {
	//TODO
	int *less_than_p = (int *)malloc(n * sizeof(int));
    int *greater_than_p = (int *)malloc(n * sizeof(int));
    int less_count = 0;
    int greater_count = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] < p) {
            less_than_p[less_count++] = A[i];
        } else if (A[i] > p) {
            greater_than_p[greater_count++] = A[i];
        }
    }
    int index = 0;
    for (int i = 0; i < less_count; i++) {
        A[index++] = less_than_p[i];
    }
    A[index++] = p;
    for (int i = 0; i < greater_count; i++) {
        A[index++] = greater_than_p[i];
    }
    free(less_than_p);
    free(greater_than_p);
}

int* combineArray(int* A, int n, int* B, int m) {
	// Use initArray() to create a new array for storing combined elements. 
	// Use the following statements appropriately for generating part of the required output.
			// printf("A ");
			// printf("B ");
 
	//TODO
	int* C;
	C = (int*) malloc((n+m) * sizeof(int));
    int i = n - 1, j = m - 1, k = 0;

    while(i >= 0 && j >= 0) {
        if(*(A+i) > *(B+j)) {
            *(C+k) = *(A+i);
			k++,i--;
            printf("A ");
        } else {
            *(C+k) = *(B+j);
			k++,j--;
            printf("B ");
        }
    }

	if(i>-1){
		for(int a=k;a<n+m;a++){
			*(C+a)=*(A+i);
			i--;
			printf("A ");
		}
	}

	else if(j>-1){
		for(int b=k;b<n+m;b++){
			*(C+b)=*(B+j);
			j--;
			printf("B ");
		}
	}
    return C; // Replace the return value here as required
}

void readStudents(int* A, int n) {
	// Use readArray() to read the required input.
	//TODO
	readArray(A, n);
}

void printStudents(int* A, int n) {
	// Use printArray() to print the required output;
		// explicit use of printf() is not required below.
	//TODO
	printArray(A, n);
}

int speechStudents(int* A, int n, int* B, int m, int* C) {
	//TODO
	int count = 0;
    for (int i = 0; i < n; i++) {
        *(C + count) = *(A + i);
        count++;
    }

    int count2 = 0;
    for (int i = 0; i < m; i++) {
        int found = 0;
        for (int j = 0; j < count; j++) {
            if (*(B + i) == *(C + j)) {
                found = 1;
                break;
            }
        }
        if (!found) {
            *(C + count + count2) = *(B + i);
            count2++;
        }
    }

    return count + count2; // Replace the return value here as required
}

int debateStudents(int* A, int n, int* B, int m, int* C) {
	//TODO
	int count = 0;

    for (int i = 0; i < m; i++) {
        int foundInA = 0;
        for (int j = 0; j < n; j++) {
            if (*(B + i) == *(A + j)) {
                foundInA = 1;
                break;
            }
        }

        if (!foundInA) {
            *(C + count) = *(B + i);
            count++;
        }
    }
	if(count == 0)
	{
		return 1;
	}

    return count;  // Replace the return value here as required
}

char* readString(int n) {
	// To allocate memory for a string of length n, 
		// you should allocate n+1 space to accomodate the last '\0' character.
	// Use fgets() function to read a string.

	//TODO
	char* str = (char*) malloc((n+1) * sizeof(char));
    fgets(str, n+1, stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    return str; // Replace the return value here as required
}

int countChar(char* str, char ch) {
	//TODO
	int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    return count;// Replace the return value here as required
}

int countWord(char* str, char* w) {
	//TODO
	int count = 0;
    int w_len = strlen(w);
    int str_len = strlen(str);
    for (int i = 0; i <= str_len - w_len; i++) {
        int match = 1; 
        for (int j = 0; j < w_len; j++) {
            if (str[i + j] != w[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            count++;
            i += w_len - 1;
        }
    }

    return count;
	// Replace the return value here as required
}
