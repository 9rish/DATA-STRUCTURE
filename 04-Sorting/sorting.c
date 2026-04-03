/**
 ***************** COMPLETE THE FOLLOWING FUNCTIONS AS INSTRUCTED *****************
 **************** YOU ARE NOT ALLOWED TO ADD ANY MORE HEADER FILES ****************
 ***** YOU SHOULD NOT DECLARE ANY GLOBAL AND/OR STATIC VARIABLES IN THIS FILE *****
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "structure.h"
#include "sorting.h"

/*******************************************************************************/

/** 
	A RECURSIVE function to implement BINARY SEARCH.
    The number of times the function binarySearch is called 
        is to be stored in the global variable 'binarySearchCount' 
        which is defined in sorting.h. You can directly use it here.
	@param A starting address of the array 
	@param n number of elements in the array
	@param value the element to be searched
    @return  if value is present in the array, the index at which it is present
            -1, if value is not present in the array
    @note Take the base case as empty array.
    @note if n is even, take the index of the middle element as n/2.
*/
int binarySearch(int* A, int n, int value) {
    binarySearchCount++; // use this statement for counting the number of times the function is called. 
    int mid = A[n/2];
    if (n==0){
        return -1;
    }
    else if (mid == value)
    {
        return n/2;
    }
    else if (mid < value)
    {
        return binarySearch(A+n/2 , n-n/2 , value)+n/2;
    }
    else if (mid > value)
    {
        return binarySearch(A, n/2, value);
    }
}

/**
 * In every sorting function, you have to count the number of times any two array elements are compared.
 * The count of comparisons is to be stored in the global variable 'comparisons' which is defined in sorting.h.
*/

/*******************************************************************************/

/** 
	A function to swap the integer values in two locations.
	@param d1 address of the first value
	@param d2 address of the second value
*/
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
/** 
    A function to merge two sorted arrays to a new sorted array.
    Before merging, print the first array and the second array.
    After merging, print the number of comparisons
         performed during the merge process.
    @param A starting address of the first array 
        which is sorted in non-decreasing order.
	@param n number of elements in the first array
    @param B starting address of the second array 
        which is sorted in non-decreasing order.
	@param m number of elements in the second array
    @return starting address of the new merged array
*/

int* merge(int* A, int n, int* B, int m) {
    // Use printArray() function to print the arrays
    int comp = 0;
    printArray(A,n);
    printArray(B,m);
    int* mergedArray = malloc((n+m)*sizeof(int));
    int i = 0, j = 0, k = 0;
    while (i<n && j<m){
        comp++;
        comparisons++ ;// use this statement to count the number of times any two array elements are compared
        if (A[i] <= B[j]){
            mergedArray[k++] = A[i++];
        }
        else{
            mergedArray[k++] = B[j++];
        }
    }
    while (i<n)
    {
        mergedArray[k++] = A[i++];   
    }
    while (j<m)
    {
        mergedArray[k++] = B[j++];
    }   
    printf("%d\n", comp);
    for (int index = 0; index < n+m; index++)
    {
        A[index] = mergedArray[index];
    }
    return mergedArray;
}

/** 
    A RECURSIVE function to sort an array of integers 
        in non-decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    @note If n is odd, the left half will have one element less than the right half.
*/
void mergeSort(int* A, int n) {
    int mid = n/2;
    // TODO   
    if(n>1){
    mergeSort(A, mid);
    mergeSort(A+mid, n-mid);
    merge(A, mid, A+mid, n-mid); 
    }  
}

/*******************************************************************************/

/** 
    A RECURSIVE function to partition an array as follows.
        Let the last element be the pivot.
        If the first element in the array is less than or equal to pivot,
            recursively partition the remaining array.
        Otherwise, 
            move the first element to last position and
            the second last element to the first position and
            pivot to the second last position and then
            recursively partition the array without the last element.
    @param A starting address of the array
	@param n number of elements in the array
    @return the index of the pivot after partitioning
*/
int recPartition(int* A, int n) {
    
    int pivot = n-1;
    if (n == 1){
        return 0;
    }
    comparisons++;
     // use this statement to count the number of times any two array elements are compared
    if (A[0]<=A[pivot]){
        return recPartition(A+1, pivot)+1;
    }
    else{
        swap(A, A+n-2);
        swap(A+n-2, A+pivot);
        return recPartition(A,pivot);
    }
    // TODO
}

/** 
    A RECURSIVE function to sort an array of integers 
        in non-decreasing order using QUICK SORT.
    Before performing each partition, print the array and the pivot.
    After performing each partition, print the index of the pivot.
    @param A starting address of the array
	@param n number of elements in the array
*/
void quickSort(int* A, int n) {
    // Use printArray() function to print the sub-arrays
    if (n > 1){
        int pivot = recPartition(A, n);
        printf("%d %d\n",A[pivot],pivot);
        printArray(A, pivot);
        printArray(A+pivot+1, n-pivot-1);
        quickSort(A,pivot);
        quickSort(A+pivot+1, n-1-pivot);
    }
    // TODO
}

/*******************************************************************************/
/******   In this section, you can reuse the functions from assignment-3  ******/

/** 
	A RECURSIVE function to return the index of 
		the smallest element in an array.
	If the minimum element is present more than once in the array, 
		return the index of its first occurrence.
	@param A starting address of the array
	@param n number of elements in the array
	@return the index of the smallest element in the array
*/
int minIndex(int* A, int n) {
     // use this statement to count the number of times any two array elements are compared
	if (n==1){
        return 0;
    }
    int min = minIndex(A+1, n-1);
    comparisons++;
    if (A[0] < A[min+1]){
        return 0;
    }
    else{
        return min+1;
    }
    
    //TODO	
}

/** 
	A RECURSIVE function to sort an array of integers 
        in non-decreasing order using SELECTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/
void selectionSort(int* A, int n) {
    //TODO	
    if (n <= 1){
        return;
    }
    int minIdx = minIndex(A,n);
    if (minIdx != 0)
    {
        swap(&A[0], &A[minIdx]);
        selectionSort(A+1, n-1);
    }
}

/** 
	A RECURSIVE function to place the nth element A[n-1] of an array A
	in which the first n-1 elements A[0..n-2] are in non-decreasing order, 
	such that the entire array of n elements is in non-decreasing order.
	@param A starting address of the array
	@param n number of elements in the array
*/
void insert(int* A, int n) {
	//TODO
    if (n < 2){
        return;
    }
    comparisons++; // use this statement to count the number of times any two array elements are compared
    if (A[n-1]>=A[n-2]){
        return;
    }
    swap(&A[n-1], &A[n-2]);
    insert(A, n-1);
}

/** 
	A RECURSIVE function to sort an array of integers 
        in non-decreasing order using INSERTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/
void insertionSort(int* A, int n) {
    if (n <= 1){
        return;
    }
    insertionSort(A, n-1);
    insert(A,n);
    //TODO	
}

/*******************************************************************************/

/** 
	A function to sort an array of integers in non-decreasing order 
        using a hybrid sorting explained in Qn.3.c.
	@param A starting address of the array
	@param n number of elements in the array
*/
int ispow(int n){
    if (n==1){
        return 1;
    }
    if (n<=0){
        return 0;
    }
    if (n%2 == 0)
    {
        return ispow(n/2);
    }
    return 0;
}
void hybridSort(int* A, int n) {
    if (ispow(n)){
        mergeSort(A, n);
    }
    else{
        int m = 1;
        while (m*2<n){
            m *= 2;
        }
        mergeSort(A,m);
        selectionSort(A+m, n-m);
        merge(A,m,A+m,n-m);
    }
    //TODO	
}


/** 
	A function to sort an array of integers in non-decreasing order 
        using a hybrid sorting explained in Qn.4.c.
	@param A starting address of the array
	@param n number of elements in the array
*/
void quickSortModified(int* A, int n) {
    
        if (n >= 5){
        int pivot = recPartition(A, n);
        printf("%d %d\n",A[pivot],pivot);
        printArray(A, pivot);
        printArray(A+pivot+1, n-pivot-1);
        quickSortModified(A,pivot);
        quickSortModified(A+pivot+1, n-1-pivot);
    }
     if (n<5){
        insertionSort(A, n);
    }     
}

/*******************************************************************************/

/** 
	A function to swap the movie data in two locations.
	@param d1 address of the first movie
	@param d2 address of the second movie
*/
void swapMovies(movie* m1, movie* m2) {
  
    //TODO	
    movie temp = *m1;
    *m1 = *m2;
    *m2 = temp;
}

/** 
	A function to find the average rating of a movie.
	@param m address of the movie
    @return the average rating of the movie
*/
float averageRating(movie* m) {
 
    //TODO	
    float avg = 0;
    for (int i = 0; i < m->ratings->size; i++){
        avg+= m->ratings->start[i];
    }
    avg = avg/m->ratings->size;
    return avg;
}

/** 
	A function to compare two movies based on 
        their title and average rating.
	@param m1 address of the first movie
	@param m2 address of the second movie
    @return -1 if the titles of m1 and m2 are in alphabetic order
            1 if the titles of m1 and m2 are not in alphabetical order
            -1 if the titles of m1 and m2 are same and the average rating of m1 is higher
            1 if the titles of m1 and m2 are same and the average rating of m2 is higher
            0 if the titles and the average ratings of m1 and m2 are same
*/
int compareTitleRating(movie* m1, movie* m2) {
    // use strcmp() function to compare the titles.
    int titlecomp = strcmp(m1->title,m2->title);
    if (titlecomp<0){
        return -1;
    }else if (titlecomp>0){
        return 1;
    }
    
    else{
        if(m1->avgRating > m2->avgRating){
        return -1;
    }
    else if (m2->avgRating > m1->avgRating){
        return 1;
    }
    else{
        return 0;
    }
    }
    //TODO	
}

/** 
	A function to place the nth movie M[n-1] in an array of movies M
	in which the first n-1 movies M[0..n-2] are in the order of their title and average rating, 
	such that the entire array of movies is in the order of their title and average rating.
	@param M starting address of the movie array
	@param size number of movies in the array
*/
void insertMovie(movie* M, int size) {
    // use compareTitleRating() function to compare two movies.
    // you can make the comparisons here also, but that may make your code difficult to manage.
    if (size<=1){
        return;
    }
    movie lastmovie = M[size-1];
    int i = size-2;
    while (i>=0 && compareTitleRating(&lastmovie, &M[i])==-1)
    {
        M[i+1] = M[i];
        i--;
    }
    M[i+1] = lastmovie;
    //TODO	
}

/** 
	A function to sort an array of movies in the order
		of their title and average rating using INSERTION SORT.
	@param M the movie array
*/
void movieInsertionSort(movieArray* M) {
    //TODO	
    if (M->size <= 1){
        return;
    }
    for (int i = 0; i <= M->size-2; i++){
        insertMovie(M->start, i+2);
    }
}

/*******************************************************************************/

/** 
	A function to compare two dates.
	@param d1 first date
	@param d2 second date
    @return -1 if the dates d1 and d2 are in order
            1 if the dates d1 and d2 are not in order
            0 if the dates d1 and d2 are same
*/
int compareDate(date d1, date d2) {
    if (d1.year != d2.year) {
        return (d1.year < d2.year) ? -1 : 1;
    } else if (d1.month != d2.month) {
        return (d1.month < d2.month) ? -1 : 1;
    } else if (d1.day != d2.day) {
        return (d1.day < d2.day) ? -1 : 1;
    } else {
        return 0;
    }
    //TODO	
}

/** 
	A function to compare two movies based on 
        their release date and title.
	@param m1 address of the first movie
	@param m2 address of the second movie
    @return -1 if the release dates of m1 and m2 are in order
            1 if the release dates of m1 and m2 are not in order
            -1 if the release dates of m1 and m2 are same and the titles of m1 and m2 are in alphabetic order
            1 if the release dates of m1 and m2 are same and the titles of m1 and m2 are not in alphabetic order
            0 if the release dates and titles of m1 and m2 are same
*/
int compareDateTitle(movie* m1, movie* m2) {
    // use compareDate() function to compare the release dates of the movies.
    // use strcmp() function to compare the titles.
    int comp = compareDate(m1->releaseDate,m2->releaseDate);
    if (comp != 0){
        return comp;
    }
    int titlecomp = strcmp(m1->title, m2->title);
    return (titlecomp < 0) ? -1 : (titlecomp > 0) ? 1 : 0;
    // else if (comp == 1){
    //     return 1;
    // }
    // else{
    //     if (strcmp(m1->title, m2->title)>0){
    //         return -1;
    //     }else if (strcmp(m1->title, m2->title)<0){
    //         return 1;
    //     }else{
    //         return 0;
    //     }
    // }
    //return 0;
    //TODO	
}

/** 
	A function to return the index of the movie that comes first 
        in the order of release date and title.
	@param M starting address of the movie array
	@param size number of movies in the array
	@return the index of the movie that comes first in order
*/
int minimumIndexMovie(movie* M, int size) {
    // use compareDateTitle() function to compare two movies.
    // you can make the comparisons here also, but that may make your code difficult to manage.
    if (size <= 1){
        return 0;
    }
    int minidx = minimumIndexMovie(M, size-1);
    if (compareDateTitle(&M[minidx], &M[size-1])>0)
    {
        return size-1;
    }
    return minidx;
    //TODO	
}

/** 
	A function to sort an array of movies in the order
		of their release date and title using SELECTION SORT.
	@param M the movie array
*/
void selectionSortmovie(movie* m, int n) {
    //TODO	
    if (n <= 1){
        return;
    }
    int min = minimumIndexMovie(m,n);
    swapMovies(&m[0], &m[min]);
    selectionSortmovie(m+1, n-1);
}

void movieSelectionSort(movieArray* M) {
    //TODO	
    if (M->size <= 1){
        return;
    }
    int minIdx = minimumIndexMovie(M->start,M->size);
    if (minIdx != 0)
    {
        swapMovies(&M->start[0], &M->start[minIdx]);
        selectionSortmovie(M->start+1, M->size-1);
    }
}


/*******************************************************************************/
