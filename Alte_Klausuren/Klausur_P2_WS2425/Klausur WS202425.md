# Klausur zur Veranstaltung Programmierung II 

# Wintersemester 20 24 / 25 am 17 .02.202 5 

### Vorname: ………………………………………………….. 

### Nachname: ………………………………………………….. 

### Studiengang: ………………………………………………….. 

### Matrikelnr.: ………………………………………………….. 

### Sie können in dieser Klausur 90 Punkte erreichen und haben dafür eine Bearbeitungszeit von 

### 90 Minuten. Die Klausur gilt als bestanden, wenn Sie mindestens 45 Punkte erreicht haben. 

### Die Klausur besteht aus 4 Aufgaben. Aufgabe 5 ist eine Zusatzaufgabe , die Sie freiwillig lösen 

### können, um sich zusätzliche 10 Punkte zu verdienen. Auf den letzten Seiten finden Sie Zusatz

### blätter mit Informationen, die Sie unter Umständen in der Klausur gebrauchen können. Sie 

### können diese Blätter abtrennen und die Rückseite als Schmierpapier verwenden. Bitte über

### prüfen Sie die Vollständigkeit Ihrer Klausur. 

### Zu den Aufgaben gibt es jeweils ein Code::Blocks Projekt, welches Sie in der Entwicklungsum

### gebung öffnen müssen. Ergänzen Sie die fehlenden Strukturen, Funktionsprototypen und 

### Funktionsimplementierungen jeweils unter den dafür vorgesehenen Kommentaren. 

### Vermeiden Sie syntaktische sowie semantische/logische Fehler in Ihrem Programmcode, wo

### bei syntaktische Fehler einen geringeren Abzug zur Folge haben als semantische. 

### Hilfsmittel sind keine erlaubt. Sollten Sie neben Code::Blocks noch andere Fenster auf Ihrem 

### Computer öffnen, so wird dies als Täuschungsversuch gewertet. 

### Zippen Sie am Ende der Bearbeitungszeit den Ordner mit den darin enthaltenen 4 bzw. 5 

### Code::Blocks Projekten und laden Sie den zip-Ordner in OLAT hoch. 

### Viel Erfolg 

### Markus Schwinn 

## Bewertung : 

### Aufgabe 1 2 3 4 Z Gesamt Note 

### Max. Punkte 15 5 20 50 10 90 

### Erreichte 

### Punkte 

### Datum:…………………… Unterschrift (Dozent): ……………………………… 


Dr. Markus Schwinn Wintersemester 20 24 / 25 

## Aufgabe 1 (Dateiverarbeitung) 15 P 

Gegeben sei eine Textdatei filme.txt, welche Informationen zu Filmen enthält. In 4 Spalten werden Titel, Erscheinungsjahr, Dauer und Bewertung abgespeichert. Pro Zeile sind die Daten zu einem Film enthalten. Die Daten sind durch Semikolon voneinander getrennt. Die erste Zeile ist eine Titelzeile. In dem Code::Blocks Projekt finden Sie bereits eine vollständig geschriebene main-Funktion. Sie müssen lediglich die fehlenden Funktionen und Strukturen ergänzen. Schreiben Sie eine Funktion **liesFilme** , welche aus der Textdatei die verschiedenen Filme ausliest und in einem dynamisch allokierten Array für Filme abspeichert. Die Funktion ermittelt zusätzlich, wie viele Filme in der Datei abgespeichert sind. Schreiben Sie weiterhin eine Funktion **printFilme,** welche alle Filme in dem Array auf der Konsole ausgibt. 


Dr. Markus Schwinn Wintersemester 20 24 / 25 

## Aufgabe 2 (Rekursion) 5 P 

Schreiben Sie eine rekursive Funktion, die den größten gemeinsamen Teiler (GGT) zweier positiver Ganzzahlen mit dem **Euklidischen Algorithmus** berechnet. Die Funktion soll folgendermaßen deklariert sein: Der Euklidische Algorithmus ist wie folgt rekursiv definiert: 


Dr. Markus Schwinn Wintersemester 20 24 / 25 

## Aufgabe 3 (Binärbaum) 20 P 

Die Filme aus Aufgabe 1 werden nun in einem Binärbaum organisiert. Die Funktionen zum Erzeugen der Knoten und zum Hinzufügen in den Baum sind bereits vorgegeben. Schauen Sie sich die rekursive Funktion **fuegeFilmHinzu** im Projekt an. Zeichnen Sie anschließend den Binärbaum auf. Es reicht, wenn Sie in die Knoten die Bewertungen der Filme eintragen. Tipp: Wenn Sie zunächst die anderen Aufgaben lösen, kann Ihnen die **printBaum** Funktion unter Umständen bei dieser Aufgabe helfen. Zeichnung des Binärbaums (x von 8 Punkten): Öffnen Sie das Code::Blocks Projekt für Aufgabe 3. Der Binärbaum wird bereits durch die Funktion **fuegeFilmHinzu** erzeugt. Diese Funktion müssen Sie sich für die Zeichnung des Binärbaumes anschauen und verstehen. In dieser Aufgabe sollen Sie eine **rekursive** Funktion **printBaum** implementieren, welche die Daten des Binärbaumes in der Reihenfolge linkerTeilbaum – Knoten – rechterTeilbaum ausgibt. Weiterhin sollen Sie eine **rekursive** Funktion **summeBewertungen** implementieren. Die Funktion summiert alle Bewertungen der Filme in dem Binärbaum auf. 


Dr. Markus Schwinn Wintersemester 20 24 / 25 

## Aufgabe 4 (Abstrakte Datentypen) 50 P 

In Aufgabe 4 finden Sie ein Code::Blocks Projekt mit obigen Strukturen. Ein **Kino** besteht aus einem Namen, einer Anzahl von Sälen (für die Aufgabe nicht relevant, sondern erst in Aufgabe 5) und einem Kinoprogramm. Das **Programm** ist als doppelt verkettete Liste zu realisieren, und hat Zugriff auf das erste und letzte Listenelement. Ein **ListElement** hat Zugriff auf das nächste und vorherige ListElement und verweist auf einen Film. Die Struktur **Film** kennen Sie bereits aus Aufgabe 1. Die Filme werden in einer nach Erscheinungsjahr **aufsteigend sortierten Liste** organisiert. In diesem Projekt sollen Sie die Strukturen **Programm** und **ListElement** ergänzen. Weiterhin sollen Sie folgende Funktionen implementieren (Prototypen sind bereits vorhanden): 

- **Programm* createProgramm()**     Erzeugt ein leeres Programm und allokiert den notwendigen Speicher 

- **void printFilmliste(Kino*)**     Gibt alle Filme im Programm des Kinos auf der Konsole aus 

- **void addFilm(Programm*,Film*)**     Fügt dem Progamm den Film hinzu. Dabei wird der Film nach Erscheinungsjahr aufsteigend     einsortiert 

- **Film* removeFilm(Kino*,Film*)**     Entfernt den Film aus dem Programm (falls vorhanden) und gibt ihn zurück. Ansonsten wird     eine Ausgabe erzeugt, dass der Film nicht im Programm vorhanden ist 

- **void deleteProgramm(Programm*)**     Löscht die komplette Liste und gibt den Speicher wieder frei 


Dr. Markus Schwinn Wintersemester 20 24 / 25 An der main-Funktion dürfen Sie keine Änderungen vornehmen. Sie können jedoch zum Testen einzelne Zeilen auskommentieren. Wenn Ihr Programm korrekt funktioniert, dann sollten Sie am Ende folgendes in der Konsole sehen: 


Dr. Markus Schwinn Wintersemester 20 24 / 25 

## Aufgabe 5 (Modulare Programmierung) 10 P 

### In diesem Code::Blocks Projekt finden Sie dieselben Strukturen wie in Aufgabe 4, jedoch fehlt 

### das Programm. Sie sollen in dieser Aufgabe das Projekt in mehrere Module aufteilen. Die 

### Modulstruktur soll folgendermaßen aussehen: 

### Das Modul Raum enthält die beiden Untermodule Kino und Kinosaal. Zudem enthält das 

### Modul Raum einen Sammelheader für die Untermodule. Zusätzlich gibt es noch ein Modul 

### Film. 

### In dem Code::Blocks Projekt wurden bereits die Ordner für die 

### Module in der Verzeichnisstruktur angelegt. Sie müssen also 

### Code::Blocks nicht verlassen. 

### Ihre Aufgabe ist es, die Strukturen und Funktionsprototypen in 

### passende Header-Dateien und die Funktionsimplementierun

### gen in Source-Dateien zu verteilen. 

### Am Ende soll in der main.c Datei außer include-Anweisungen 

### und der eigentlichen main-Funktion nichts mehr enthalten sein. 

### Wenn nach der Aufteilung in die einzelnen Module alles noch funktioniert, dann ergibt das 

### Programm folgende Ausgabe: 


Dr. Markus Schwinn Wintersemester 20 24 / 25 **Die folgenden Blätter dürfen Sie abtrennen und die Rückseite als Schmierpapier verwenden. Diese Seiten werden jedoch nicht korrigiert! Funktion Beschreibung** FILE* **fopen** (char* filename, char* mode) Öffnet die Datei unter dem angegebenen **filename** im Modus **mode** “r”,”w” oder “a” int **fclose** (FILE* file) Schließt die angegebene Datei int **fgetc** (FILE* file) Liest ein Zeichen aus dem angegebenen FILE-Pointer **file** int **fgets** (char* buf, int size, FILE* file) Liest eine komplette Zeile (oder die Anzahl von **size** Zeichen) aus dem FILE-Pointer **file** und speichert diese im char-Array **buf**. int **fscanf** (FILE* file, char* format, …) Liest aus dem FILE-Pointer **file** das angegebene Format **format** aus und speichert es in Variablen int **fputc** (char c, FILE* file) Speichert das Zeichen **c** im FILE-Pointer **file** int **fputs** (char *s, FILE* file) Speichert den Text in **s** im FILEPointer **file**. int **fprintf** (FILE* file, char* format, …) Speichert im FILE-Pointer **file** den formatierten Text aus **format** int **feof** (FILE* file) Liefert 0 zurück, wenn das Dateiende von **file** noch **nicht** erreicht ist void **rewind** (FILE* file) Setzt die Leseposition zurück auf den Anfang der Datei fscanf(fin, „%[^;]“,name) Liest aus dem FILE-Pointer **fin** alle Zeichen bis zu einem Semikolon und speichert diese im char-Array **name** char* strcpy(char *dest, char *src) Speichert die Zeichenkette in **src** in das Array **dest** int strlen(const char *str) Bestimmt die Länge der Zeichenkette **str** int strcmp(const char *str1, const char *str2) Vergleicht die beiden Zeichenketten und liefert 0 bei Gleichheit zurück 


Dr. Markus Schwinn Wintersemester 20 24 / 25 **Schmierblatt (wird nicht korrigiert)** 


