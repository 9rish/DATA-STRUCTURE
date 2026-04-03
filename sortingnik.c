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
    binarySearchCount++;
    if (n == 0) {
        return -1;
    }
    int mid = n / 2;
    if (A[mid] == value) {
        return mid;
    } 
    else if (A[mid] > value) {
        return binarySearch(A, mid, value);
    } 
    else {
        int result = binarySearch(A + mid + 1, n - mid - 1, value);
        if (result != -1) {
            return mid + 1 + result;
        } 
        else {
            return -1;
        }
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
    // TODO
    int temp=*a;
    *a=*b;
    *b=temp;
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
    // TODO
    int comp=0;
    printArray(A,n);
    printArray(B,m);
    int i=0,j=0,k=0;
	int* C=malloc((m+n)*sizeof(int));
	while(i<n && j<m){
        comparisons++;
        comp++;
		if(A[i]<=B[j]){
			C[k++]=A[i++];
		}
		else{
			C[k++]=B[j++];
		}
    }
    while(i<n){
		C[k++]=A[i++];
    }
	while(j<m){
		C[k++]=B[j++];
    }
    printf("%d\n",comp);
    for (int idx = 0; idx < n + m; idx++) {
        A[idx] = C[idx];
    }
	return C;
}

/** 
    A RECURSIVE function to sort an array of integers 
        in non-decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    @note If n is odd, the left half will have one element less than the right half.
*/
void mergeSort(int* A, int n) {
    // TODO
    if(n>1){
        int mid=n/2;
        mergeSort(A,mid);
        mergeSort(A+mid,n-mid);
        merge(A,mid,A+mid,n-mid);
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
    comparisons++; 
    // TODO
    if(n==1){
        return 0;
    }
    //compare first element with pivot
    // use this statement to count the number of times any two array elements are compared
    if(A[0]<=A[n-1]){
        return recPartition(A+1,n-1)+1;
    }
    else{
        swap(A,A+n-1);
        swap(A,A+n-2);
        return recPartition(A,n-1);
    }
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
    // TODO
    if(n>1){
        int i=recPartition(A,n);
        printf("%d %d\n",A[i],i);
        printArray(A,i);
        printArray(A+i+1,n-i-1);
        quickSort(A,i);
        quickSort(A+i+1,n-i-1);
    }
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
    //TODO	
    if(n==0){
		return -1;
	}
	if(n==1){
		return 0;
	}
	int mI=minIndex(A+1,n-1);
    comparisons++; // use this statement to count the number of times any two array elements are compared
	if(*A<=A[mI+1]){
		return 0;
	}
	return mI+1;
}

/** 
	A RECURSIVE function to sort an array of integers 
        in non-decreasing order using SELECTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/
void selectionSort(int* A, int n) {
  
    //TODO
    if(n==0){
		return;
	}
	int mI=minIndex(A,n);
	swap(A,A+mI);
	selectionSort(A+1,n-1);
}

/** 
	A RECURSIVE function to place the nth element A[n-1] of an array A
	in which the first n-1 elements A[0..n-2] are in non-decreasing order, 
	such that the entire array of n elements is in non-decreasing order.
	@param A starting address of the array
	@param n number of elements in the array
*/
void insert(int* A, int n) {
    if(n<2){
        return;
    }
    comparisons++; // use this statement to count the number of times any two array elements are compare
	//TODO
    if(A[n-1]>=A[n-2] ){
		return;
	}
	swap(&A[n-1],&A[n-2]);
	insert(A, n-1);
}

/** 
	A RECURSIVE function to sort an array of integers 
        in non-decreasing order using INSERTION SORT.
	@param A starting address of the array
	@param n number of elements in the array
*/
void insertionSort(int* A, int n) {
  
    //TODO	
   if(n<=1){
		return;
	}
	insertionSort(A,n-1);
	insert(A,n);
}
/*******************************************************************************/

int ispow(int n) {
    return n && !(n & (n - 1));
}
int lpow(int n) {
    int m = 1; // Start with 2^0
    while (m < n) {
        m <<= 1; // Shift m one bit to the left (equivalent to multiplying by 2)
    }
    m >>= 1; // Right shift once to get the largest power of 2 less than n
    return m;
}
/** 
	A function to sort an array of integers in non-decreasing order 
        using a hybrid sorting explained in Qn.3.c.
	@param A starting address of the array
	@param n number of elements in the array
*/
void hybridSort(int* A, int n) {
    //TODO
    if(ispow(n)){
        mergeSort(A,n);
        return;
    }
    int m=lpow(n);
    mergeSort(A,m);
    selectionSort(A+m,n-m);
    merge(A,m,A+m,n-m);
}

/** 
	A function to sort an array of integers in non-decreasing order 
        using a hybrid sorting explained in Qn.4.c.
	@param A starting address of the array
	@param n number of elements in the array
*/
void quickSortModified(int* A, int n) {
    
    //TODO	
    if(n>=5){
        int i=recPartition(A,n);
        printf("%d %d\n",A[i],i);
        printArray(A,i);
        printArray(A+i+1,n-i-1);
        quickSortModified(A,i);
        quickSortModified(A+i+1,n-i-1);
    }
    if(n<5){
        insertionSort(A,n);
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
    float avg=0;
	for(int i=0;i<m->ratings->size;i++){
		avg+=m->ratings->start[i];
	}
	avg/=m->ratings->size;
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
    //TODO
    if(strcmp(m1->title,m2->title)>0){
        return 1;
    }
    else if(strcmp(m1->title,m2->title)<0){
        return -1;
    }
    else{
        if(m1->avgRating > m2->avgRating){
            return -1;
        }
        else if(m1->avgRating < m2->avgRating){
            return 1;
        }
        else{
            return 0;
        }
    }
    return 0;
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
    // for (int i = 1; i < size; i++) {
    // movie key = M[i];
    // int j = i - 1;

    // // Shift elements of A[0..i-1], that are greater than key
    // while (j >= 0 && compareTitleRating(&M[j],&key)) {
    //   M[j + 1] = M[j];
    //   j--;
    // }
    // M[j + 1] = key;
  //}
    int indx=0,f=0;
    for(int i=0;i<size;i++){
		if(compareTitleRating(&M[size-1],&M[i])==-1){
			indx = i;
            f=1;
            break;
		}
	}
	if(f==0){
        indx=size-1;
    }
    printf("%d\n",indx);
    for(int i=size-1;i>indx;i--){
        swapMovies(&M[i],&M[i-1]);
    }
    movieArray* temp;
    temp=malloc(sizeof(movieArray));
    temp->start=M;
    temp->size=size;
    printMovieArray(temp);
}

/** 
	A function to sort an array of movies in the order
		of their title and average rating using INSERTION SORT.
	@param M the movie array
*/
void movieInsertionSort(movieArray* M) {
    //TODO	
    for(int i=0;i<=M->size-2;i++){
        insertMovie(M->start,i+2);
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
    
    //TODO	
    if(d1.year>d2.year){
        return 1;
    }
    else if(d1.year<d2.year){
        return -1;
    }
    else if(d1.month<d2.month){
        return -1;
    }
    else if(d1.month>d2.month){
        return 1;
    }
    else if(d1.day > d2.day){
        return 1;
    }
    else if(d1.year==d2.year && d1.month==d2.month && d1.day==d2.day){
        return 0;
    }
    else{
        return -1;
    }
    return -1;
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

    //TODO
    if(compareDate(m1->releaseDate,m2->releaseDate)==-1){
        return -1;
    }
    else if(compareDate(m1->releaseDate,m2->releaseDate)==1){
        return 1;
    }
    else{
        if(strcmp(m1->title,m2->title)>0){
            return 1;
        }
        else if(strcmp(m1->title,m2->title)<0){
            return -1;
        }	
        else{
            return 0;
        }
    }
    return 0;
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
    
    //TODO	
    int min=0;
    for(int i=1;i<size;i++){
        if(compareDateTitle(&M[i],&M[min])==-1){
            min=i;
        }
    }
    return min;
}

/** 
	A function to sort an array of movies in the order
		of their release date and title using SELECTION SORT.
	@param M the movie array
*/
void movieSelectionSort(movieArray* M) {
    
    //TODO	
    for(int i=0;i<M->size;i++){
        int min=minimumIndexMovie(M->start+i,M->size-i);
        swapMovies(M->start+i,M->start+i+min);
    }
}


/*******************************************************************************/
