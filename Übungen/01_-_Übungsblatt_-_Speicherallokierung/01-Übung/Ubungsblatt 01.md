
# Übungsblatt 1

Ziel dieses Übungsblattes ist es, dass Sie sich mit den Funktionen und dem Prinzip der

dynamischen Speicherallokierung vertraut machen.

## Aufgabe 1 – Dynamisches Erzeugen eines Arrays

Gegeben ist folgender lückenhafte Programmausschnitt:

Ergänzen Sie die fehlenden Stellen im Programm, so dass die eingelesenen n Zahlen in einem
dynamischen Feld gespeichert werden und anschließend untereinander ausgegeben werden.



## Aufgabe 2 – Dynamisches Erzeugen von Strukturen

Gegeben sind folgende Strukturen:

Zudem finden Sie in dem Projekt bereits eine vorgefertigte main-Funktion. Ihre Aufgabe ist

es die fehlenden Funktionen zu ergänzen (Prototyp und Implementierung).

**createSpruch** (^) • allokiert Spruch dynamisch

- validiert manaKosten (0–50) und kraft (0–
    100)
**createZauberbuch** • allokiert Zauberbuch dynamisch
- erstellt Zauber-Array (Größe 'max')
- initialisiert anzahl=

**createZauberer** (^) • allokiert Zauberer, setzt Name, Mana, Buch
**addSpruch** • fügt Spruch hinzu, wenn noch Platz,

- erhöht anzahl
- gibt Meldung aus, wenn Buch voll ist

**printZauberbuch** (^) • gibt alle Sprüche des Zauberbuchs formatiert
aus (inkl. Kategorie als String)
**zaubere** • prüft, ob der Zauber gewirkt werden kann,
wenn ja wird Mana veringert
**kategorieToString (schon vorhanden)** (^) • Gibt die Zauberarten als String zurück



## Aufgabe 3 – Zeichenketten verknüpfen

Gegeben sei folgender Programmausschnitt:

Die Funktion **_concatenate_** _()_ erwartet als Argument char-Arrays. Die Funktion soll einen
Zeiger auf eine Zeichenkette zurückliefern, die aus Aneinanderhängen der ursprünglichen
Zeichenketten entsteht.

Die Funktion soll hierzu ein char-Array auf dem Heap allokieren, in dem die neue
Zeichenkette gespeichert wird. Die Adresse des Arrays wird als Ergebnis zurückgeliefert.

text
U m w e l t - \ 0

text
C a m p u s \ 0

erg
U m w e l t - C a m p u s \ 0

Hinweis: Die Funktion **strlen** liefert die Länge eines Strings (ohne Null-Byte) zurück und darf
in dieser Aufgabe verwendet werden.


