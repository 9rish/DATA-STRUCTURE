#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "answer.h"

#define MAX_TITLE_LENGTH 50
#define MAX_ARTIST_LENGTH 50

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
    // Allocate memory for the songs array based on 100
    playlist->songs = (Song*)malloc(sizeof(Song) * 100);
    playlist->name = (char*)malloc(sizeof(char) * 50);
    printf("Enter Playlist name : ");
    fgets(playlist->name, 50, stdin);
    playlist->name[strcspn(playlist->name, "\n")] = '\0';
}

void addSongToPlaylist(Playlist *playlist) {
    if (playlist->numSongs >= 100) {
        printf("Playlist is full. Cannot add more songs.\n");
        return;
    }

    // Allocate memory for the title and artist of the new song
    playlist->songs[playlist->numSongs].title = (char*)malloc(sizeof(char) * 50);
    playlist->songs[playlist->numSongs].artist = (char*)malloc(sizeof(char) * 50);

    printf("Enter song title: ");
    scanf("%s%*c", playlist->songs[playlist->numSongs].title);
    printf("Enter artist: ");
    scanf("%s%*c", playlist->songs[playlist->numSongs].artist);
    printf("Enter duration (in seconds): ");
    scanf("%d%*c", &playlist->songs[playlist->numSongs].duration);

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
