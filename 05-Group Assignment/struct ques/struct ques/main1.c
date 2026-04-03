#include <stdio.h>
#include "playlist.h"

int main() {
    Playlist myPlaylist;
    initializePlaylist(&myPlaylist);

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
                addSongToPlaylist(&myPlaylist);
                break;
            case 2:
                removeSongFromPlaylist(&myPlaylist);
                break;
            case 3:
                displayPlaylist(&myPlaylist);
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
