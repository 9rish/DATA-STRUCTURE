/**
To create a new playlist and prompts the user to enter a name for it.
    Add song to playlist
    Remove song from playlist
    Display playlist
    Exit

Sample Test Case:
    Create Playlist: Enter a name for the playlist (e.g., "My Favorite Tunes")
    Add Song:
    Enter song title: "Bohemian Rhapsody"
    Enter artist: "Queen"
    Enter duration (in seconds): 360
    Add Song:
    Enter song title: "Imagine"
    Enter artist: "John Lennon"
    Enter duration (in seconds): 290
    Display Playlist:
    Output: Playlist: My Favorite Tunes Songs: 1. Title: Bohemian Rhapsody, Artist: Queen, Duration: 360 seconds 2. Title: Imagine, Artist: John Lennon, Duration: 290 seconds
    Remove Song:
    Enter the title of the song to remove: "Imagine"
    Output: Song removed from the playlist.
    Display Playlist:
    Output: Playlist: My Favorite Tunes Songs: 1. Title: Bohemian Rhapsody, Artist: Queen, Duration: 360 seconds
    Exit:
    Output: Exiting...
*/

#include <stdio.h>
#include "answer.h"

int main() {
    
    Playlist* play=createPlaylist();
    initializePlaylist(play);
 

    int choice;
    do {
        printf("\n1. Add song to playlist\n");
        printf("2. Remove song from playlist\n");
        printf("3. Display playlist\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addSongToPlaylist(play);
                break;
            case 2:
                removeSongFromPlaylist(play);
                break;
            case 3:
                displayPlaylist(play);
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
