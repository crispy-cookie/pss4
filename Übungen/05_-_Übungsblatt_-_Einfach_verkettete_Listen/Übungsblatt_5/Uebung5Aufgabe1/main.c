#include <stdio.h>
#include <stdlib.h>

//Ergänzen Sie die fehlenden Strukturen



//Ergänzen Sie die fehlenden Funktionsprototypen


int main()
{
    system("chcp 1252");
    Playlist *soul = createPlaylist();

    Song *song1 = createSong("Blinding Lights", "The Weeknd", 3.2);
    Song *song2 = createSong("Shape of You", "Ed Sheeran", 3.53);
    Song *song3 = createSong("Uptown Funk", "Mark Ronson ft. Bruno Mars", 4.3);
    Song *song4 = createSong("Rolling in the Deep", "Adele", 3.48);
    Song *song5 = createSong("Fix You", "Coldplay", 4.55);

    appendSong(soul, song1);
    appendSong(soul, song2);
    appendSong(soul, song3);

    printf("Playlist nach Hinzufügen von Songs:\n");
    printPlaylist(soul);

    printf("\nGesamtspielzeit der Playlist: %.2f Minuten\n", getTotalDuration(soul));

    deleteSong(soul,"Shape of You");
    printf("\nPlaylist nach Entfernen des Songs:\n");
    printPlaylist(soul);

    appendSong(soul, song4);
    appendSong(soul, song5);


    printf("\nPlaylist nach Entfernen des letzten Songs:\n");
    deleteSong(soul,"Fix You");
    printPlaylist(soul);

    Song *erg = searchSong(soul, "Rolling in the Deep");
    if (erg != NULL) {
        printf("\nDer Song %s wurde in der Playlist gefunden.\n", erg->title);
    } else {
        printf("\nDer Song wurde nicht in der Playlist gefunden.\n");
    }

    freePlaylist(soul);
    printf("\nPlaylist nach dem Freigeben des Speichers:\n");
    printPlaylist(soul);

    return 0;
}

//Ergänzen Sie die fehlenden Funktionsimplementierungen










