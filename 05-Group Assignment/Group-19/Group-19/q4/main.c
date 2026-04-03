/**
To create a new playlist and prompts the user to enter a name for it.
    Add song to playlist
    Remove song from playlist
    Display playlist
    Exit

Example 1:

Enter Playlist name : sample

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 1
Enter song title: song1
Enter artist: a
Enter duration (in seconds): 123

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 1
Enter song title: song2
Enter artist: b
Enter duration (in seconds): 234

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 3
Playlist: sample
Songs:
1. Title: song1, Artist: a, Duration: 123 seconds
2. Title: song2, Artist: b, Duration: 234 seconds

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 2
Enter the title of the song to remove: song1
Song removed from the playlist.

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 3
Playlist: sample
Songs:
1. Title: song2, Artist: b, Duration: 234 seconds

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 1
Enter song title: newsong
Enter artist: c
Enter duration (in seconds): 554

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 3
Playlist: sample
Songs:
1. Title: song2, Artist: b, Duration: 234 seconds
2. Title: newsong, Artist: c, Duration: 554 seconds

1. Add song to playlist
2. Remove song from playlist
3. Display playlist
4. Exit
Enter your choice: 4
Exiting...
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
