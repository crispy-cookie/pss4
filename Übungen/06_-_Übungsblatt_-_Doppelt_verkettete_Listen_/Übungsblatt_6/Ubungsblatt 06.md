# Übung 06

In dieser 
## Aufgabe soll das Projekt aus Übung 2 
## Aufgabe 5 um Zaubersprüche erweitert werden. Bisher realisiert sind die in Gelb markierten Strukturen (Waffe und Gegner).
Weiterhin sollen die Zauber in einem Zauberbuch gespeichert werden. Das Zauberbuch wird als doppelt verkettete Liste organisiert, welche die Zaubersprüche aufsteigend noch ihren Manakosten sortiert abspeichert. Öffnen Sie das Projekt Übung6
## Aufgabe1. Sie können alle folgenden Teil
## Aufgaben in diesem Projekt durchführen.



## Aufgabe 1a – Definition einer Struktur Zauber
Definieren Sie eine zur obigen Abbildung passende Struktur Zauber.

## Aufgabe 1b – Definition einer Struktur ZauberbuchElement
Definieren Sie eine Struktur ZauberbuchElement, die ein Element im Zauberbuch repräsentiert. Jedes ZauberbuchElement soll einen Zeiger auf ein Zauber-Objekt und einen Zeiger auf das nächste und vorherige ZauberbuchElement in der Liste enthalten.

## Aufgabe 1c – Definition einer Struktur Zauberbuch
Definieren Sie eine Struktur Zauberbuch, die Zugriff auf das erste ZauberbuchElement hat und die Anzahl der Zauber in dem Buch abspeichert.


## Aufgabe 1d – Erstellen eines neuen Zauberbuchs
Implementieren Sie eine Funktion createZauberbuch(), die ein neues, leeres Zauberbuch erstellt. Der Speicher dafür soll auf dem HEAP liegen.

## Aufgabe 1e – Erstellen eines neuen Zaubers
Implementieren Sie eine Funktion createZauber, die einen neuen Zauber auf dem HEAP erstellt und die entsprechenden Werte zuweist. Die Funktion soll einen Zeiger auf das Zauber-Objekt zurückgeben.

## Aufgabe 1f – Hinzufügen eines Zaubers in das Zauberbuch
Implementieren Sie eine Funktion addZauber(Zauberbuch *buch, Zauber *spruch), die einen Zauber in das Zauberbuch an der korrekten Stelle einsortiert


## Aufgabe 1g – Ausgeben der Zauber im Zauberbuch
Implementieren Sie eine Funktion printZauberbuch(Zauberbuch *buch), die alle Zauber in ausgibt.

## Aufgabe 1h – Entfernen eines Zaubers aus dem Zauberbuch
Implementieren Sie eine Funktion removeZauber(Zauberbuch *buch, Zauber *spruch), die den Zauber aus dem Zauberbuch entfernt. Der entfernte Zauber wird dabei zurückgegeben.
Sie müssen hier mehrere Fälle berücksichtigen.

## Aufgabe 1i – Suchen eines Zaubers im Zauberbuch
Implementieren Sie eine Funktion searchZauber(Zauberbuch *buch, char *name), die prüft, ob ein Zauber mit dem Namen in der Playlist vorhanden ist. Falls ja, liefert die Funktion den Zeiger auf den Zauber zurück, ansonsten NULL.

## Aufgabe 1j – Einlesen der Zauber aus einer Datei
Implementieren Sie eine Funktion loadZauber(Zauberbuch *buch, char *filename), die die Zauber aus einer Datei einliest und in dem Zauberbuch abspeichert.