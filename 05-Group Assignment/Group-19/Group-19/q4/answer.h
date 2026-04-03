#ifndef ANSWER_H
#define ANSWER_H

#include <string.h>
typedef struct {
    char* title;
    char* artist;
    int duration;
} Song;

typedef struct {
    char* name;
    Song* songs;
    int numSongs;
} Playlist;

extern void initializePlaylist(Playlist *playlist);
extern void addSongToPlaylist(Playlist *playlist);
extern void removeSongFromPlaylist(Playlist *playlist);
extern void displayPlaylist(Playlist *playlist);
extern Playlist* createPlaylist();

#endif /* ANSWER_H */