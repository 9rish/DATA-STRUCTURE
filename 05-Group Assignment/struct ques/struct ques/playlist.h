#ifndef PLAYLIST_H
#define PLAYLIST_H

#define MAX_SONGS 100
#define MAX_TITLE_LENGTH 100
#define MAX_ARTIST_LENGTH 100

typedef struct {
    char title[MAX_TITLE_LENGTH];
    char artist[MAX_ARTIST_LENGTH];
    int duration;
} Song;

typedef struct {
    char name[MAX_TITLE_LENGTH];
    Song songs[MAX_SONGS];
    int numSongs;
} Playlist;

void initializePlaylist(Playlist *playlist);
void addSongToPlaylist(Playlist *playlist);
void removeSongFromPlaylist(Playlist *playlist);
void displayPlaylist(Playlist *playlist);

#endif // PLAYLIST_H
