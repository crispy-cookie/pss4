#include <stdio.h>
#include <stdlib.h>

//Ergänzen Sie die fehlenden Strukturen
typedef struct {
    char title[50];
    char artist[50];
    float duration;
}Song;

typedef struct PlaylistElement{
    Song *song;
    struct PlaylistElement *next;
}PlaylistElement;

typedef struct  {
    int count;
    PlaylistElement *first;
}Playlist;


//Ergänzen Sie die fehlenden Funktionsprototypen
Playlist* createPlaylist();
Song* createSong(char*,char*,float);
void appendSong(Playlist*,Song*);
void printPlaylist(Playlist*);
float getTotalDuration(Playlist*);
int deleteSong(Playlist*,char*);
Song* searchSong(Playlist*,char*);
void freePlaylist(Playlist*);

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
Playlist* createPlaylist(){
    Playlist *neuePL = calloc(1,sizeof(Playlist));
    return neuePL;
}


Song* createSong(char *t,char *a ,float d){
    Song *neuerSong = calloc(1,sizeof(Song));
    strcpy(neuerSong->title,t);
    strcpy(neuerSong->artist,a);
    neuerSong->duration = d;
    return neuerSong;
}

void appendSong(Playlist *pl,Song *song){
    PlaylistElement *neuesElem = calloc(1,sizeof(PlaylistElement));
    neuesElem->song = song;
    neuesElem->next = NULL;
    if (pl->first == NULL) {
        pl->first = neuesElem;
    }
    else {
        PlaylistElement* temp = pl->first;
        while (temp->next != NULL) {
            temp = temp->next;  // Zum letzten Element der Liste gehen
        }
        temp->next = neuesElem;  // Der letzte Knoten zeigt nun auf den neuen Knoten
    }
}

void printPlaylist(Playlist *pl){
    PlaylistElement* temp = pl->first;
    while (temp != NULL) {
            printf("Title: %s | Künstler: %s | Dauer: %.2f Minuten\n",
                   temp->song->title,temp->song->artist,temp->song->duration);
            temp = temp->next;  // Zum letzten Element der Liste gehen
    }
}

float getTotalDuration(Playlist *pl){
    PlaylistElement* temp = pl->first;
    float duration = 0.0;
    while (temp != NULL) {
            duration += temp->song->duration;
            temp = temp->next;  // Zum letzten Element der Liste gehen
    }
    return duration;
}

int deleteSong(Playlist *pl,char *title){
    PlaylistElement* temp = pl->first;
    if(temp == NULL){
        printf("Liste ist leer");
        return 0;
    }

    if(strcmp(temp->song->title,title)==0){
        pl->first = temp->next;
        free(temp);
        return 1;
    }

    while(temp != NULL && strcmp(temp->next->song->title,title)!=0){
            temp = temp->next;
    }

    if(temp == NULL){
        return 0;
    }
    PlaylistElement *dl = temp->next;
    temp->next = temp->next->next;
    free(dl);
    return 1;
}

Song* searchSong(Playlist *pl,char *title){
    PlaylistElement* temp = pl->first;
    while(temp != NULL){
        if(strcmp(temp->song->title,title)==0){
            return temp->song;
        }
        temp = temp->next;
    }
    return NULL;
}

void freePlaylist(Playlist *pl){
    PlaylistElement *temp;
    while (pl->first != NULL) {
        temp = pl->first;
        pl->first = pl->first->next;
        free(temp->song);  // Song aus dem Speicher freigeben
        free(temp);        // Knoten aus dem Speicher freigeben
    }
}
