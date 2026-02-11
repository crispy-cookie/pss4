# Übungsblatt 5

## Aufgabe 1
In dieser Aufgabe sollen Sie eine Playlist mit einer einfach verketteten Liste in C
implementieren. Eine Playlist besteht aus mehreren Songs, und Sie werden lernen, wie man
mit dynamisch allozierten Speicherbereichen umgeht, mit Zeigern arbeitet und verschiedene
Operationen auf einer Playlist durchführt.
### Aufgabe 1a – Definition einer Struktur Song
Definieren Sie eine Struktur Song, die die Attribute eines Songs speichert. Ein Song könnte
folgende Informationen enthalten:
• Titel (vom Typ char*),
• Künstler (vom Typ char*),
• Dauer (vom Typ float), z. B. Dauer des Songs in Minuten.
### Aufgabe 1b – Definition einer Struktur PlaylistElement
Definieren Sie eine Struktur PlaylistElement, die ein Element der Playlist repräsentiert. Jedes
PlaylistElement soll einen Zeiger auf ein Song-Objekt und einen Zeiger auf das nächste
PlaylistElement in der Liste enthalten.
### Aufgabe 1c – Definition einer Struktur Playlist
Definieren Sie eine Struktur Playlist, die Zugriff auf das erste PlaylistElement hat und die
Anzahl der Songs abspeichert.

### Aufgabe 1d – Erstellen einer neuen Playlist
Implementieren Sie eine Funktion createPlaylist(), die eine neue, leere Playlist erstellt. Der
Speicher dafür soll auf dem HEAP liegen.
### Aufgabe 1e – Erstellen eines neuen Songs
Implementieren Sie eine Funktion createSong(char* title, char* artist, float duration), die
einen neuen Song auf dem HEAP erstellt und die entsprechenden Werte zuweist. Die
Funktion soll einen Zeiger auf das Song-Objekt zurückgeben.
### Aufgabe 1f – Hinzufügen eines Songs am Ende der Playlist
Implementieren Sie eine Funktion appendSong(Playlist *plist, Song *song), die einen Song
am Ende der Playlist hinzufügt.
### Aufgabe 1g – Ausgeben der Songs in der Playlist
Implementieren Sie eine Funktion printPlaylist(Playlist *plist), die alle Songs in der Playlist
ausgibt, einschließlich des Titels, des Künstlers und der Dauer.
### Aufgabe 1h– Entfernen eines Songs aus der Playlist
Implementieren Sie eine Funktion deleteSong(Playlist *plist, char *title), die das erste Lied in
der Liste mit diesem Titel entfernt. Sollte gar kein Lied mit diesem Titel vorhanden sein,
liefert die Funktion 0 zurück. Ansonsten 1.
### Aufgabe 1i– Suchen eines Songs in der Playlist
Implementieren Sie eine Funktion searchSong(Playlist *plist, char *title), die prüft, ob ein
Song mit dem Titel in der Playlist vorhanden ist. Falls ja, liefert die Funktion den Zeiger auf
den Song zurück, ansonsten NULL.

### Aufgabe 1j– Berechnen der Gesamtspielzeit der Playlist
Implementieren Sie eine Funktion getTotalDuration(Playlist *plist), die die Gesamtspielzeit
der Playlist berechnet und in Minuten zurückgibt.
### Aufgabe 1k– Freigeben des gesamten Speichers
Implementieren Sie eine Funktion freePlaylist(Playlist *plist), die die gesamte Playlist
freigibt, indem sie jeden Knoten und jeden Song einzeln löscht.