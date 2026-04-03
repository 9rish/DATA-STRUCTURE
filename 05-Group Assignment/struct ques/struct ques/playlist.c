#include <stdio.h>
#include <string.h>
#include "playlist.h"

void initializePlaylist(Playlist *playlist) {
    playlist->numSongs = 0;
}

void addSongToPlaylist(Playlist *playlist) {
    if (playlist->numSongs == MAX_SONGS) {
        printf("Playlist is full.\n");
        return;
    }

    Song newSong;
    printf("Enter song title: ");
    scanf(" %[^\n]s", newSong.title);
    printf("Enter artist: ");
    scanf(" %[^\n]s", newSong.artist);
    printf("Enter duration (in seconds): ");
    scanf("%d", &newSong.duration);

    playlist->songs[playlist->numSongs++] = newSong;
}

void removeSongFromPlaylist(Playlist *playlist) {
    if (playlist->numSongs == 0) {
        printf("Playlist is empty.\n");
        return;
    }

    char title[MAX_TITLE_LENGTH];
    printf("Enter the title of the song to remove: ");
    scanf(" %[^\n]s", title);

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

void displayPlaylist(Playlist *playlist) {
    printf("Playlist: %s\n", playlist->name);
    printf("Songs:\n");
    for (int i = 0; i < playlist->numSongs; i++) {
        printf("%d. Title: %s, Artist: %s, Duration: %d seconds\n", i + 1,
               playlist->songs[i].title, playlist->songs[i].artist,
               playlist->songs[i].duration);
    }
}
