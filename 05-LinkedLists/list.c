/*
 ************ COMPLETE THE FOLLOWING FUNCTIONS AS INSTRUCTED *************
 *********** YOU ARE NOT ALLOWED TO ADD ANY MORE HEADER FILES ************
*/

#include "structure.h"
#include "list.h"

/************************************************************************/

/** 
	A function to read the movie details and create a new movie node.
	@return the new movie node created
*/
movie* createMovieNode() {
	//TODO
	// Use readMovie() to read the deatils of a movie
	movie* newmovie = (movie*)malloc(sizeof(movie));

	readMovie(newmovie);
	newmovie->next = NULL;
	return newmovie; // Replace the return value here as required
}

/** 
	A function to create a new empty movie list.
	@return the new empty movie list created
*/
movieList* createMovieList() {
	//TODO
	movieList* newlist = (movieList*)malloc(sizeof(movieList));
	if (newlist != NULL)
	{
		newlist->head = NULL;
		newlist->tail = NULL;
	}
	return newlist; // Replace the return value here as required
}

/** 
	A function to insert a new movie node in the movie list as the first node.
	@param L the movie list
	@param newMovie the new movie node
*/
void insertFirst(movieList* L, movie* newMovie) {
	//TODO
	if (L==NULL || newMovie == NULL)
	return;
	if (L->head == NULL)
	{
		L->head = newMovie;
		L->tail = newMovie;
	}
	else
	{
		newMovie->next = L->head;
		L->head = newMovie;
	}
}

/** 
	A function to insert a new movie node in the movie list as the last node.
	@param L the movie list
	@param newMovie the new movie node
*/
void insertLast(movieList* L, movie* newMovie) {
	//TODO
	if (L==NULL || newMovie == NULL){
		return;
	}
	if (L->head == NULL)
	{
		L->head = newMovie;
		L->tail = newMovie;
	}
	else
	{
		L->tail->next = newMovie;
		L->tail = newMovie;
	}
}

/** 
	A RECURSIVE function to print the movie details in the movie list.
	@param head address of the first node in the movie list
*/
void recPrintMovies(movie* head) {
	//TODO
	if (head == NULL){
		return;
	}
	printMovie(head);
	recPrintMovies(head->next);
	// Use printMovie() to print the deatils of a movie
}

/** 
	A helper function to print the movie details in the movie list.
	@param L the movie list
	@note DO NOT edit the printf() statements given.
*/
void printList(movieList* L) {
	// DO NOT edit the printf() statements given
	printf("-----------------------------------------------\n");
	printf("|Rating\t|Release Date\t|Title\n");
	printf("-----------------------------------------------\n");
	if(L->head == NULL) {
		printf("List is empty\n");
	}
	else {
		//TODO
		recPrintMovies(L->head);
		// Use recPrintMovies() to print the movie details
	}
	printf("-----------------------------------------------\n");
}

/** 
	A RECURSIVE function to search a movie in the movie list.
	@param head address of the first node in the movie list
	@param title title of the movie to be searched
	@return the first node with the given title, if it is present
			NULL, otherwise
*/
movie* recSearch(movie* head, char* title) {
	//TODO
	if (head == NULL){
		return NULL;
	}
	if (strcmp(head->title , title)== 0){
		return head;
	}else{
		return recSearch(head->next , title);// Replace the return value here as required
	}
}

/** 
	A helper function to find the movie details from the movie list.
	@param L the movie list
	@note DO NOT edit the printf() statements given.
*/
void findMovie(movieList* L, char* title) {
	//TODO
	// Use recSearch() to find the movie details
	
	movie* result = recSearch(L->head,title);
	// DO NOT edit the printf() statements given
	if(result == NULL) {
		printf("%s not found\n", title);
	}
	else {
		printf("-----------------------------------------------\n");
		printf("|Rating\t|Release Date\t|Title\n");
		printf("-----------------------------------------------\n");
		//TODO
		// Use printMovie() to print the details of the movie found
		printMovie(result);
		printf("-----------------------------------------------\n");
	}
}

/** 
	A function that, given the title of a movie and a new movie node,
		inserts the new movie node after the first movie node with the given title.
		If the movie with given title is not present in the list, do nothing.
	@param L the movie list
	@param title the title of the movie after which the new movie is to be placed
	@param newMovie the new movie node
	@return 0, if the newMovie is inserted successfully
			1, if the movie with given title is not present in the list
*/
int insertAfter(movieList* L, char* title, movie* newMovie) {
	//TODO
	if (L == NULL || newMovie == NULL){
		return 1;
	}
	if (L->head == NULL){
		return 1;
	}
	
	movie* current = recSearch(L->head,title);
	if (current == NULL){
		return 1;
	}
	newMovie->next = current->next;
	current->next = newMovie;
	return 0; // Replace the return value here as required
}

/** 
	A RECURSIVE function that, given the title of a movie,
		finds its previous node in the movie list.
	Assume that the movie with the given title is present in the list.
	@param head address of the first node in the movie list
	@param title title of the movie
	@return the previous node of the movie with given title, if the previous node exists
			NULL, if the node with the given title has no previous node
*/
movie* recFindPrevious(movie* head, char* title) {
	//TODO
	//strcmp(head->next->title , title)== 0
	if (head == NULL||head->next == NULL){
		return NULL;
	}
	if (strcmp(head->next->title , title)== 0){
		return head;
	}
	return recFindPrevious(head->next, title);
}

/** 
	A function that, given the title of a movie and a new movie node,
		inserts the new movie node before the first movie node with the given title.
		If the movie with given title is not present in the list, do nothing.
	@param L the movie list
	@param title the title of the movie before which the new movie is to be placed
	@param newMovie the new movie node
	@return 0, if newMovie is inserted successfully
			1, if no movie with given title is present in the list
*/
int insertBefore(movieList* L, char* title, movie* newMovie) {
	//TODO
	if (L == NULL || newMovie == NULL){
		return 1;
	}
	if (L->head == NULL){
		return 1;
	}
	if (strcmp(L->head->title,title)==0)
	{
		newMovie->next = L->head;
		L->head = newMovie;
		return 0;
	}
	movie* current = recFindPrevious(L->head, title);
	if (current==NULL){
		return 1;
	}
	newMovie->next = current->next;
	current->next = newMovie;
	return 0; // Replace the return value here as required
}

/** 
	A function to delete the first movie in the movie list.
	@param L the movie list
	@return 0, if the movie is deleted successfully
			1, if the deletion failed
*/
int deleteFirst(movieList* L) {
	//TODO
	if (L->head == NULL){
		return 1;
	}
	movie* p = L->head;
	L->head = L->head->next;
	free(p);
	return 0; // Replace the return value here as required
}

/** 
	A RECURSIVE function to find the second last movie in the movie list.
	@param L the movie list
	@return the second last movie in the movie list, if present
			NULL, otherwise
*/
movie* recSecondLast(movie* head) {
	//TODO
	if (head == NULL||head->next == NULL){
		return NULL;
	}
	movie* node = head->next;
	if (node->next == NULL){
		return head;
	}
	return recSecondLast(node);// Replace the return value here as required
}

/** 
	A function to delete the last movie in the movie list.
	@param L the movie list
	@return 0, if the movie is deleted successfully
			1, if the deletion failed
*/
int deleteLast(movieList* L) {
	//TODO
	if (L->head == NULL){
		return 1;
	}
	if (L->head->next == NULL){
		free(L->head);
		L->head = NULL;
		L->tail = NULL;
		return 0;
	}
	movie* seclast = recSecondLast(L->head);
	movie* todelete = seclast->next;
	seclast->next = NULL;
	free(todelete);
	return 0; // Replace the return value here as required
}

/** 
	A function to delete the first movie in the movie list with a given title.
	@param L the movie list
	@param title the title of the movie to delete
	@return 0, if the movie is deleted successfully
			1, if the movie with given title is not present in the list
*/
int deleteMovie(movieList* L, char* title) {
	//TODO
	if (L->head == NULL){
		return 1;
	}
	if (recSearch(L->head,title) == NULL){
		return 1;
	}
	if (L->tail->title == title){
		deleteLast(L);
		return 0;
	}
	if (strcmp(L->head->title, title) == 0){
		deleteFirst(L);
		return 0;
	}
	movie* pre = recFindPrevious(L->head, title);
	movie* temp = pre->next;
	pre->next = pre->next->next;
	free(temp);
	
	return 0; // Replace the return value here as required
}

/** 
	A function to manage add, delete, search and print movies in a movie list.
	@param L the movie list
	@note Part of this function is implemented, complete the remaining.
	@note DO NOT edit the printf() statements given.
*/
void manageMovieList(movieList* L) {
	char* command = malloc(sizeof(char) * 10);
	char* title = malloc(sizeof(char) * 50);
	int result = 0;
	//L = createMovieList();
	
	while(1){
		//printf("Give your command: "); // comment this prompt while reading input from the file
		scanf("%s%*c", command);

		if(strcmp(command, "insert-first") == 0) {
			//TODO
			
			movie* newMovie = createMovieNode();
			insertFirst(L, newMovie);
			printf("Movie inserted at first\n");
		}
		else if(strcmp(command, "insert-last") == 0) {
			//TODO
			movie* newMovie = createMovieNode();
			insertLast(L, newMovie);
			printf("Movie inserted at last\n");
		}
		else if(strcmp(command, "insert-after") == 0) {
			scanf("%[^\n]%*c", title);
			//TODO
			movie* newMovie = createMovieNode();
			result = insertAfter(L, title, newMovie);
			if(result == 0) {
				printf("Movie inserted after %s\n", title);
			}
			else printf("Insertion failed\n");
		}
		else if(strcmp(command, "insert-before") == 0) {
			scanf("%[^\n]%*c", title);
			//TODO
			movie* newMovie = createMovieNode();
			result = insertBefore(L, title, newMovie);
			if(result == 0) {
				printf("Movie inserted before %s\n", title);
			}
			else printf("Insertion failed\n");
		}
		else if(strcmp(command, "print-list") == 0) {
			//TODO
			printList(L);

		}
		else if(strcmp(command, "find-movie") == 0) {
			//printf("Title of the movie to find: "); // comment this prompt while reading input from the file
			scanf("%[^\n]%*c", title);
			//TODO
			findMovie(L, title);
		}
		else if(strcmp(command, "delete-first") == 0) {
			//TODO
			result = deleteFirst(L);
			if(result == 0) {
				printf("First Movie deleted\n");
			}
			else printf("Deletion failed\n");
		}
		else if(strcmp(command, "delete-last") == 0) {
			//TODO
		result = deleteLast(L);
			if(result == 0) {
				printf("Last movie deleted\n");
			}
			else printf("Deletion failed\n");
		}
		else if(strcmp(command, "delete-movie") == 0) {
			scanf("%[^\n]%*c", title);
			//TODO
		result = deleteMovie(L, title);
			if(result == 0) {
				printf("%s deleted\n", title);
			}
			else printf("Deletion failed\n");
		}
		else if(strcmp(command, "exit") == 0) {
			return;
		}
		else {
			printf("Invalid command. Try again\n");
		}
	}
}

/** 
	A RECURSIVE function to find the movie with highest average rating.
	If more than one movie have the same highest rating,
		select the first one in the list.
	@param head address of the first node in the movie list
	@return the movie with highest average rating
*/
movie* recFindHighest(movie* head){
	//TODO
	if (head->next==NULL){
		return head;
	}
	movie* highest = recFindHighest(head->next);
	
	if (head->avgRating > highest->avgRating)
		return head;
	else	
		
		return highest; // Replace the return value here as required
}

/** 
	A helper function to find the movie with highest average rating.
	@param L movie list
	@return the movie with highest average rating
*/
movie* highestRatingMovie(movieList* L) {
	//TODO
	// movieList* L = createMovieList();
	// Use recFindHighest() to find the movie with highest average rating	
	if (L == NULL || L->head == NULL)
        return NULL;
	return recFindHighest(L->head); // Replace the return value here as required
}

/** 
	A RECURSIVE function to print the titles of the movies 
		in the movie list in reverse order.
	@param head address of the first node in the movie list
*/
void recPrintReverse(movie* head) {
	//TODO
	if (head == NULL){
		return;
	}
	recPrintReverse(head->next);
	printf("%s\n", head->title);
}

/************************************************************************/

/** 
	A RECURSIVE function to reverse a movie list.
	@param head address of the first node in the movie list
	@return address of the last node in the reversed list 
			(which is the first node in the input list)
*/
movie* recReverse(movie* head) {
	//TODO
	if (head == NULL||head->next == NULL)
	{
		return head;
	}
	movie* newhead = recReverse(head->next);
	head->next->next = head;
	head->next = NULL;
	return newhead; // Replace the return value here as required
}

/** 
	A helper function to reverse a movie list.
	@param L the movie list
*/
void reverseList(movieList* L) {
	//TODO
	// Use recReverse() to reverse the movie list
if (L->head == NULL || L->head->next == NULL) {
        return;
    }
	L->head = recReverse(L->head);
	movie* seclast  = recSecondLast(L->head);
    L->tail = seclast->next;
	
}
/************************************************************************/
