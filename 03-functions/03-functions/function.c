#include <stdio.h>
#include <stdlib.h>

#include "function.h"

/** 
	A function to swap the double values in two locations.
	@param d1 address of the first value
	@param d2 address of the second value
*/
void swap(double* d1, double* d2) {
	//TODO
	double temp = *d1;
	*d1 = *d2;
	*d2 = temp;
}

/** 
	A recursive function to find the number of occurrences 
		of a character in a string.
	@param str starting address of the string
	@param ch the character
	@return number of occurrences of the character ch in the string str
*/
int recCountChar(char* str, char ch) {
	//TODO
	if (str[0]== '\0'){
		return 0;
	}
	else if (str[0] == ch){
		return recCountChar(str+1, ch)+1;
	}
	return recCountChar(str+1, ch); // Replace the return value here as required
}

/** 
	A recursive function to return the index of 
		the smallest element in an array.
	If the minimum element is present more than once in the array, 
		return the index of its first occurrence.
	@param A starting address of the array
	@param n number of elements in the array
	@return the index of the smallest element in the array
*/
int recMinIndex(double* A, int n) {
	//TODO
	if (n==1){
		return 0;
	}
	int mI = recMinIndex(A+1, n-1);
	if (*A <= A[mI + 1]){
		return 0;
	}
	return mI+1;// Replace the return value here as required
}

/** 
	A recursive function to find the index of the first occurrence
		of an element in an array.
	If the element is not present in the array, return -1.
	@param A starting address of the array
	@param n number of elements in the array
	@param value an element in the array
	@return index of the first occurrence of the element in the array
*/
int recFindIndex(double* A, int n, double value) {
	//TODO
	if (value == *A){
		return 0;
	}
	if (n == 0){
		return -1;
	}
	int ind = recFindIndex(A+1, n-1, value);
	if (ind == -1){
		return ind;
	}
	return 1+ind;
}

/** 
	A recursive function to place the nth element A[n-1] of an array A
	in which the first n-1 elements A[0..n-2] are in non-decreasing order, 
	such that the entire array of n elements is in non-decreasing order.
	@param A starting address of the array
	@param n number of elements in the array
*/
void recInsert(double* A, int n) {
	//TODO
	if (A[n-1] > A[n-2]){
		return;
	}
	swap(&A[n-1], &A[n-2]);
	recInsert(A, n-1);
}

/** 
	A recursive function to sort an array in non-decreasing order
		using SELECTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/
void recSelectionSort(double* A, int n) {
	//TODO
	if (n==0){
		return;
	}
	int mI = recMinIndex(A,n);
	swap(A,A+mI);
	recSelectionSort(A+1, n-1);	
}

/** 
	A recursive function to sort an array in non-decreasing order
		using INSERTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/

void recInsertionSort(double* A, int n) {
	//TODO
	if (n==1){
		return;
	}
	recInsertionSort(A, n-1);
	recInsert(A,n);
}

/******************************************************************************/

/** 
	A function to create a doubleArray,
		dynamically allocate memory to store n doubles,
		initialize the capacity of the array as n, 
		and length of the array as 0,
		and return the address of the array.
	@param n capacity of the array
	@return address of the array
*/
doubleArray* createArray(int n) {
	//TODO
	doubleArray* D = (doubleArray*)malloc(sizeof(doubleArray)) ;
	D->start = (double*)malloc(n*sizeof(double));
	D->length = 0;
	D->capacity= n;
	return D; // Replace the return value here as required
}

/** 
	A function to print the elements in a double array.
	If the array is empty (0 elements), print -1 and a newline.
	A double value should be printed with only two decimal points.
	The elements should be printed with a single space character 
		separating each element.
	After printing all the elements, add a newline.
	@param A address of the array
	@example if the array is [12.903, 3.347, 4.2],
		then the following output should be printed (without quotes) 
		with a newline at the end:
		"12.90 3.35 4.00 "
*/
void printArray(doubleArray* A) {
	//TODO
	if (A->length==0){
		printf("-1\n");
		return;
	}
	for (int i = 0; i <= A->length-1; i++){
		printf("%.2f ",A->start[i]);
	}
	printf("\n");
}


/** 
	A function to insert a given value at a given index in an array,
		provided that the array is not at full capacity.
	If the index is greater than the length of the array, 
		insert the value as the last element in the array.
	@param A address of the array
	@param i the index
	@param d the value
	@return If the insertion was successful, 
				the index at which the value was inserted.
			If the insertion failed, -1.
*/
int insertAt(doubleArray* A, int i, double d) {
	//TODO
	if (A->length == A->capacity){
		return -1;
	}
	if (i> A->length){
		i = A->length;
	}
	if (i<0){
		i=0;
	}
	for (int j = A->length; j > i && j >0; j--){
		A->start[j] = A->start[j-1];
	}
	A->start[i] = d;
	A->length++;
	return i; // Replace the return value here as required
}

/** 
	A function to insert a given value as the first element of an array,
		provided that the array is not at full capacity.
	@param A address of the array
	@param d the value
	@return If the insertion was successful, 
				the index at which the value was inserted.
			If the insertion failed, -1.
*/
int insertFirst(doubleArray* A, double d) {

    return insertAt(A,0,d);
}

/** 
	A function to insert a given value as the last element of an array,
		provided that the array is not at full capacity.
	@param A address of the array
	@param d the value
	@return If the insertion was successful, 
				the index at which the value was inserted.
			If the insertion failed, -1.
*/
int insertLast(doubleArray* A, double d) {
	//TODO
	int index=insertAt(A, A->length, d);// Replace the return value here as required
	return index;
}

/** 
	A function to insert a given value d2 just before 
		the first occurrence of a value d1 in an array,
		provided that the array is not at full capacity.
	If d1 is not present in the array, return -1.
	@param A address of the array
	@param d1 the value in the array 
	@param d2 the value to be inserted
	@return If the insertion was successful, 
				the index at which the value was inserted.
			If the insertion failed, -1.
*/
int insertBefore(doubleArray* A, double d1, double d2) {
	//TODO
	int i = recFindIndex(A->start, A->length, d1);
	if (i == -1){
		return -1;
	}
	insertAt(A,i,d2);
	return i; // Replace the return value here as required
}

/** 
	A function to delete the value at a given index in an array.
	If the index is invalid, return -1.
	@param A address of the array
	@param i the index
	@return If the deletion was successful, the value which was deleted.
			If the deletion failed, -1.
*/
double deleteAt(doubleArray* A, int i) {
	//TODO
	if (i<0 || i >= A->length){
		return -1;
	}
	double deletedVal = A->start[i];
	for (int j = i; j < A->length-1; j++){
		A->start[j] = A->start[j+1];
	}
	A->length --;
	return deletedVal; // Replace the return value here as required
}

/** 
	A function to delete the first element of an array,
		provided that the array is not empty.
	@param A address of the array
	@return If the deletion was successful, the value which was deleted.
			If the deletion failed, -1.
*/
double deleteFirst(doubleArray* A) {
	//TODO
	return deleteAt(A, 0);; // Replace the return value here as required
}

/** 
	A function to delete the last element of an array,
		provided that the array is not empty.
	@param A address of the array
	@return If the deletion was successful, the value which was deleted.
			If the deletion failed, -1.
*/
double deleteLast(doubleArray* A) {
	//TODO
	return deleteAt(A, A->length-1); // Replace the return value here as required
}

/** 
	A function to delete the first occurrence of a given value in an array.
	If the given value is not present in the array, return -1.
	@param A address of the array
	@param d1 the value in the array 
	@return If the deletion was successful, the value which was deleted.
			If the deletion failed, -1.
*/
double deleteValue(doubleArray* A, double d1) {
	//TODO
	int i = recFindIndex(A->start, A->length, d1);
	if (i == -1){
		return -1;
	}
	return deleteAt(A, i); // Replace the return value here as required
}

/** 
	A function to process a double array as follows.
	Repeatedly read a character command from the user, and 
		perform the following operations based on the command.
	'p': print the elements in the array using printArray() function.
	'i': command 'i' will be followed by another character from 
			{'a', 'f', 'l', 'b'}, separated by a space.
			If the next character is,
			'a': character 'a' will be followed by an index i, 
					and a double value d, separated by space. 
					Insert d at index i in the array using insertAt() function.
			'f': character 'f' will be followed by a double value d, separated by a space. 
					Insert d as the first element of the array using insertFirst() function.
			'l': character 'l' will be followed by a double value d, separated by a space. 
					Insert d as the last element of the array using insertLast() function.
			'b': character 'b' will be followed by two double values d1 and d2, 
					separated by space. Insert d2 just before 
					the first occurrence of d1 in the array using insertBefore() function.
		After a successful insertion, print the index (in a new line) 
			at which the new element was inserted.
		If the insertion failed, print -1 in a new line. 
	'd': command 'd' will be followed by another character from 
			{'a', 'f', 'l', 'v'}, separated by a space.
			if the next character is,
			'a': character 'a' will be followed by an index i, separated by a space. 
					Delete the value at index i in the array using deleteAt() function.
			'f': Delete the first element of the array using deleteFirst() function.
			'l': Delete the last element of the array using deleteLast() function.
			'v': character 'v' will be followed by a double value d, separated by space. 
					Delete the first occurrence of d in the array using deleteValue() function.
		After a successful deletion, print the value (in a new line) which was deleted.
		If the deletion failed, print -1 in a new line.
	'f': command 'f' will be followed by a double value d, separated by a space. 
			Find and print (in a new line) the index of 
				the first occurrence of d in the array using recFindIndex() function.
			If d is not present in the array, print -1 in a new line.
	's': stop the execution of the program.
	@param A address of the array
*/
void processArray(doubleArray* A) {
	//TODO
	char command = 't';
	double d1 = 0.0, d2 = 0.0;
	int index = -1;
	while (command!='s'){
		scanf("%c%*c",&command);
		if (command == 'p'){
			printArray(A);
		}
		else if (command == 'i'){
			scanf("%c%*c", &command);
			if (command == 'a'){
				scanf("%d%*c",&index);
				scanf("%lf%*c", &d1);
				index = insertAt(A, index, d1);
			}
			else if (command == 'f'){
				scanf("%lf%*c", &d1);
				index = insertFirst(A,d1);
			}
			else if (command == 'l'){
				scanf("%lf%*c", &d1);
				index = insertLast(A,d1);
			}
			else if (command == 'b'){
				scanf("%lf%*c", &d2);
				scanf("%lf%*c", &d1);
				index = insertBefore(A, d2, d1);
			}
			else{
				continue;
			}
			printf("%d\n",index);
		}
		else if (command == 'd'){
			scanf("%c%*c", &command);
			if (command == 'a'){
				scanf("%d%*c",&index);
				d1 = deleteAt(A, index);
			}
			else if (command == 'f'){
				d1 = deleteFirst(A);
			}
			else if (command == 'l'){
				d1 = deleteLast(A);
			}
			else if (command == 'v'){
				scanf("%lf%*c", &d1);
				d1 = deleteValue(A, d1);
			}
			else{
				continue;
			}
			if (d1 == -1){
				printf("-1\n");
			}
			else{
				printf("%.2lf\n",d1);
			}
		}
		else if(command=='f'){
			scanf("%lf%*c",&d1);
			printf("%d\n",recFindIndex(A->start,A->length,d1));
		}
		else if(command=='s'){
			break;
		}
		else{
			continue;
		}
	}		
}
/*******************************************************************************/
