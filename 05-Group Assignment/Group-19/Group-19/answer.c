/**
 ***************** COMPLETE THE FOLLOWING FUNCTIONS AS INSTRUCTED *****************
 **************** YOU ARE NOT ALLOWED TO ADD ANY MORE HEADER FILES ****************
 ***** YOU SHOULD NOT DECLARE ANY GLOBAL AND/OR STATIC VARIABLES IN THIS FILE *****
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "answer.h"

/************************************************************************/
/** 
	A function to read n integers from the user,
		and store them in an array A.
	@param A starting address of the array
	@param n number of elements in the array
*/
void readArray(int* A, int n) {
    for(int i = 0; i < n; i++) {
		scanf("%d%*c", (A+i));
	}
}

/** 
	A function to print the elements in an integer array.
	@param A starting address of the array
	@param n number of elements in the array
*/
void printArray(int* A, int n) {
	if(n > 0) {
		printf("[");
		for(int i = 0; i < n-1; i++) {
			printf("%d ", A[i]);
		}
		printf("%d]\n", A[n-1]);
	}
	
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
int* mergeAsc(int* A, int n, int* B, int m) {
    int* Arr = malloc((n+m)*sizeof(int));
    
    int i = 0, j = 0,k = 0;
    while (i < n && j < m)
    {
        if (A[i] <= B[j])
        {
            Arr[k++] = A[i++];  
        }
        else
        {
            Arr[k++] = B[j++];
        }
    }

    while (i < n)
    {
        Arr[k++] = A[i++];
    }

    while (j < m)
    {
        Arr[k++] = B[j++];
    }

    return Arr;
}

/** 
    A function to merge two sorted arrays to a new sorted array.
    Before merging, print the first array and the second array.
    After merging, print the number of comparisons
         performed during the merge process.
    @param A starting address of the first array 
        which is sorted in decreasing order.
	@param n number of elements in the first array
    @param B starting address of the second array 
        which is sorted in decreasing order.
	@param m number of elements in the second array
    @return starting address of the new merged array
*/

int* mergeDes(int* A, int n, int* B, int m) {
    int* Arr = malloc((n+m)*sizeof(int));
    
    int i = 0, j = 0,k = 0;
    while (i < n && j < m)
    {
        if (A[i] >= B[j])
        {
            Arr[k++] = A[i++];  
        }
        else
        {
            Arr[k++] = B[j++];
        }
    }

    while (i < n)
    {
        Arr[k++] = A[i++];
    }

    while (j < m)
    {
        Arr[k++] = B[j++];
    }

    return Arr;
}
/** 
    A RECURSIVE function to sort an array of integers 
        in non-decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void mergeSortAsc(int* A, int n) {
   
    if (n > 1)
    {
        mergeSortAsc(A, n/2);
        mergeSortAsc(A + n/2, n - n/2);
        int * Arr = mergeAsc(A, n/2, A + n/2, n - n/2);
        
        for (int i = 0; i < n; i++)
        {
            A[i] = Arr[i];
        }
        
    }
}

/** 
    A RECURSIVE function to sort an array of integers 
        in decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void mergeSortDes(int* A, int n) {
    
    if (n > 1)
    {
        mergeSortDes(A, n/2);
        mergeSortDes(A + n/2, n - n/2);
        int * Arr = mergeDes(A, n/2, A + n/2, n - n/2);
        
        for (int i = 0; i < n; i++)
        {
            A[i] = Arr[i];
        }
    }
}

/** 
    A function to sort first half of an array of integers in 
    ascending and the other half in descending 
    order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void doubleSorting(int *A,int n){
    if(n%2!=0){
    mergeSortAsc(A,n/2);
    mergeSortDes(A+n/2,n/2+1);
    }
    else{
        mergeSortAsc(A,n/2);
    mergeSortDes(A+n/2,n/2);
    }
}

// Function to create a string and initialise it
char* createString(){
    printf("Enter a string: ");
    char *str = (char *)malloc(100 * sizeof(char)); 
    fgets(str, 100, stdin);
    str[strlen(str)-1] = '\0';
    return str;
}

// Function to shift elements of array A to the left starting from index i
/**
    @param A: A character pointer that points to a null-terminated string.
    @param i: An integer representing the starting index within the string A.
    @param n: An integer representing the length of the string A (including the null terminator).
*/
void shift(char *A, int i, int n){
    if (i < n - 1){
        A[i] = A[i + 1];
        shift(A, i + 1, n);
    }
    else{
        A[i] = '\0';
    }
}
/**
    Function Description:
    void removeDuplicates(char *str, int n, int i)

    This function recursively removes adjacent duplicate characters from the string.
    Parameters:
    @param str: Pointer to the input string
    @param n: Length of the string
    @param i: Current index being processed
*/
void removeDuplicates(char *str, int n, int i){
    if (i >= n - 1){
        str[i + 1] = '\0';
        return;
    }
    if (str[i] == str[i + 1]){
        shift(str, i, n);
        removeDuplicates(str, n - 1, i);
    }
    else{
        removeDuplicates(str, n, i + 1);
    }
}

/** 
	A function to allocate memory to a new playlist variable,
	@return the a pointer to this newly created Playlist struct.
*/
Playlist* createPlaylist(){
    Playlist* list;
    list=(Playlist*)malloc(sizeof(Playlist));
    return list;
}

/** 
	A function to initialize a playlist varible,
        and initializes the fields number of Songs, songs, and name  
    @param playlist the starting address of playlist variable
*/
void initializePlaylist(Playlist *playlist) {
    playlist->numSongs = 0;
    playlist->songs=(Song*)malloc(sizeof(Song));
    playlist->name=(char*)malloc(sizeof(char)*50);
    printf("Enter Playlist name : ");
    scanf("%s%*c",playlist->name);
}

/** 
	A function to add new songs to the playlist, 
        dynamically allocating memory for the song's title, artist, and the song within the songs array. 
    @param playlist the starting address of playlist variable
*/
void addSongToPlaylist(Playlist *playlist) {
    for(int i=playlist->numSongs;i<playlist->numSongs+1;i++){
        playlist->songs[i].title=(char*)malloc(sizeof(char)*50);
        playlist->songs[i].artist=(char*)malloc(sizeof(char)*50);
        printf("Enter song title: ");
        scanf("%s%*c", playlist->songs[i].title);
        printf("Enter artist: ");
        scanf("%s%*c", playlist->songs[i].artist);
        printf("Enter duration (in seconds): ");
        scanf("%d%*c",&playlist->songs[i].duration);
    }
    playlist->numSongs++;
}
    
/** 
	A function to remove a song from the playlist based on the song title entered by the user.
    @param playlist the starting address of playlist variable
*/
void removeSongFromPlaylist(Playlist *playlist) {
    if (playlist->numSongs == 0) {
        printf("Playlist is empty.\n");
        return;
    }

    char title[100];
    printf("Enter the title of the song to remove: ");
    scanf("%s%*c", title);

    int found = 0;
    for (int i = 0; i < playlist->numSongs; i++) {
        if (strcasecmp(playlist->songs[i].title, title) == 0) {
            found = 1;
            for (int j = i; j < playlist->numSongs - 1; j++) {
                playlist->songs[j] = playlist->songs[j + 1];
            }
            playlist->numSongs--;
            printf("Song removed from the playlist.\n");
            break;
        }
    }

    if (!found) {
        printf("Song not found in the playlist.\n");
    }
}
/** 
	A function to display the playlist name and information for each song in the playlist.
    @param playlist the starting address of playlist variable
*/
void displayPlaylist(Playlist *playlist) {
    printf("Playlist: %s\n", playlist->name);
    printf("Songs:\n");
    for (int i = 0; i < playlist->numSongs; i++) {
        printf("%d. Title: %s, Artist: %s, Duration: %d seconds\n", i + 1,
               playlist->songs[i].title, playlist->songs[i].artist,
               playlist->songs[i].duration);
    }
}

// Function to create a string and initialise it
char* inputString(){
    char* str=(char*)malloc(sizeof(char)*100);
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    // Removing trailing newline if present
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    return str;
}

/** 
	A function to check if the input character is a vowel or not

    @param ch input character to perform the check
    @return 1 or 0 (True or False) as per the condition check
*/
int isVowel(char ch) {
    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            return 1;
        default:
            return 0;
    }
}

/** 
	A function to to remove vowel from a given input string, by using the help of the function 
    isVowel() to check if the given character in the string is a vowel or not. Perfoming the 
    operation on the original string and not making the shallow copy and perfoming the function it.

    @param str input string to remove the vowels from it
*/
void removeVowels(char *str) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (!isVowel(str[i])) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}
