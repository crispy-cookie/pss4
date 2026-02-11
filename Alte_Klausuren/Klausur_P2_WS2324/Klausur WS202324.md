# Klausur zur Veranstaltung Programmierung II 

# Wintersemester 2023/24 am 22.02.2024 

### Name: ………………………………………………….. 

### Vorname: ………………………………………………….. 

### Studiengang: ………………………………………………….. 

### Matrikelnr.: ………………………………………………….. 

### Sie können in dieser Klausur 100 Punkte erreichen und haben dafür eine Bearbeitungszeit von 

### 90 Minuten. Die Klausur gilt als bestanden, wenn Sie mindestens 50 Punkte erreicht haben. 

### Die Klausur besteht aus 4 Aufgaben. Auf den letzten Seiten finden Sie Zusatzblätter mit zu

### sätzlichen Informationen, die Sie unter Umständen in der Klausur gebrauchen können. Sie 

### können diese Blätter abtrennen und die Rückseite als Schmierpapier verwenden. Bitte über

### prüfen Sie die Vollständigkeit Ihrer Klausur. 

### Zu den 4 Aufgaben gibt es jeweils ein Code::Blocks Projekt, welches Sie in der Entwicklungs

### umgebung öffnen müssen. Ergänzen Sie die fehlenden Strukturen, Funktionsprototypen und 

### Funktionsimplementierungen jeweils unter den dafür vorgesehenen Kommentaren. 

### Vermeiden Sie syntaktische sowie semantische/logische Fehler in Ihrem Programmcode, wo

### bei syntaktische Fehler einen geringeren Abzug zur Folge haben als semantische. 

### Hilfsmittel sind keine erlaubt. Sollten Sie neben Code::Blocks noch andere Fenster auf Ihrem 

### Computer öffnen, so wird dies als Täuschungsversuch gewertet. 

### Zippen Sie am Ende der Bearbeitungszeit den Ordner mit den darin enthaltenen 4 

### Code::Blocks Projekten und laden Sie den zip-Ordner in den entsprechenden Abgabeordner 

### im Stud.IP hoch ( ohne diese dabei zu entpacken). 

### Viel Erfolg 

### Markus Schwinn 

## Bewertung : 

### Aufgabe 1 2 3 4 Gesamt Note 

### Max. Punkte 20 30 42 8 100 

### Erreichte 

### Punkte 

### Datum:…………………… Unterschrift (Dozent): ……………………………… 


Dr. Markus Schwinn Wintersemester 2023/24 

## Aufgabe 1 (Dateiverarbeitung) 20 P 

Gegeben sei eine Struktur **Spiel** zum Speichern von Daten über Computerspiele mit Bezeichnung, Er

scheinungsjahr und Downloadgröße. 

Die Spiele sind in einer Textdatei **spiele.txt** abgespeichert. Sie finden die Datei bereits in dem 

Code::Blocks Projekt. Einen Ausschnitt der Datei sehen Sie ebenfalls oben. Die erste Zeile ist eine Titel

zeile und kann ignoriert werden. Danach folgen pro Zeile die Spiele mit den Daten, durch Semikolon 

voneinander getrennt. 

In dem Code::Blocks Projekt finden Sie bereits eine vollständig beschriebene main-Funktion. Sie 

müssen lediglich die fehlenden Funktionen ergänzen. 

Schreiben Sie eine Funktion **liesSpiele** , welche aus der Textdatei die verschiedenen Spiele ausliest und 

in einem dynamisch allokierten Array für Spiele abspeichert. Die Funktion ermittelt zusätzlich, wie viele 

Spiele in der Datei abgespeichert sind und liefert die Anzahl der Spiele als Ergebnis zurück. 

Schreiben Sie weiterhin eine Funktion **anzahlSpieleProJahr,** welche zu einer Jahreszahl die Anzahl der 

Spiele bestimmt, die in diesem Jahr erschienen sind. 


Dr. Markus Schwinn Wintersemester 2023/24 

## Aufgabe 2 (Rekursion) 30 P 

Gegeben sei der folgende Binärbaum, welcher die Computerspiele aus Aufgabe 1 in seinen Knoten 

speichert (anstatt Downloadgröße jedoch Verkaufszahlen in Millionen). 

Öffnen Sie das Code::Blocks Projekt für Aufgabe 2. Der obige Binärbaum wird bereits durch die Funk

tion **createBaum** erzeugt. Sie können diese Funktion ignorieren. 

In dieser Aufgabe sollen Sie eine **rekursive** Funktion **printBaum** implementieren, welche die Daten 

des Binärbaumes in der Reihenfolge linkerTeilbaum – Knoten – rechterTeilbaum ausgibt. 

Weiterhin sollen Sie eine **rekursive** Funktion **summeVerkaufszahlen** und **bestimmeMax** implemen

tieren. Die erste Funktion summiert alle Verkaufszahlen der Spiele in dem Binärbaum auf. Die zweite 

Funktion bestimmt das Spiel mit der höchsten Verkaufszahl. Beide Funktionsaufrufe müssen zusätz

lich in der main-Funktion ergänzt werden. 

Die Ausgabe auf der Konsole sieht am Ende folgendermaßen aus: 


Dr. Markus Schwinn Wintersemester 2023/24 

## Aufgabe 3 (Abstrakte Datentypen) 42 P 

Die Computerspiele aus Aufgabe 1 sollen nun auf einem **USBStick** gespeichert werden. Der Stick orga

nisiert die Spiele in einer nach Erscheinungsjahr aufsteigend sortierten, einfach verketteten Liste und 

hat Zugriff auf das erste und letzte **ListElement**. Ein **ListElement** speichert einen **Pointer** auf ein Com

puterspiel vom Typ **Spiel** aus Aufgabe 1 und hat Zugriff auf das nachfolgende **ListElement**. 

Die obige Liste wird durch folgende main-Funktion erzeugt. 

Die Funktion **createUSBStick** erzeugt einen leeren USBStick mit der angegebenen Speichergröße (in 

diesem Beispiel 128 GB). Anschließend werden die 5 Spiele aus dem Array **spiele** mit Hilfe der Funktion 

**addSpiel** dem USBStick hinzugefügt. Ein Spiel wird nur dann auf dem USBStick gespeichert, wenn 

darauf noch Speicherplatz vorhanden ist. Das vierte Spiel wäre in dem obigen Beispiel zu groß und 

würde den Speicherplatz von 128 GB überschreiten. Kann das Spiel hinzugefügt werden, dann wird es 

in der einfach verketteten Liste anhand des Erscheinungsjahrs aufsteigend sortiert eingefügt. 


Dr. Markus Schwinn Wintersemester 2023/24 

Die Funktion **berechneDaten** bestimmt zugleich die Anzahl der Spiele auf dem Stick und deren 

Speicherbedarf. Diese Funktion kann auch hilfreich in der Funktion **addSpiel** sein und darf dort 

verwendet werden. Die Funktion **printSpiele** gibt alle gespeicherten Spiele auf dem Stick auf der 

Konsole aus. 

Öffnen Sie das Code::Block Projekt Aufgabe 3 und ergänzen Sie die fehlenden Strukturen, Funktions

prototypen und Funktionsimplementierungen. 

Die main-Funktion erzeugt bei korrekter Implementierung folgende Ausgabe auf der Konsole: 

Sollten Sie das Einfügen in eine aufsteigend sortierte Liste nicht lösen können, dann können Sie 

alternativ die Spiele an das Ende der einfach verketteten Liste hinzufügen. Sie erhalten dann aber nur 

noch max. 1/3 der ursprünglichen Punkte für diese Teilaufgabe. 


Dr. Markus Schwinn Wintersemester 2023/24 

## Aufgabe 4 (Pointer-Programmierung) 8 P 

### Öffnen Sie das Code::Blocks Projekt zur Aufgabe 4. In diesem finden Sie eine main-Funktion 

### und zwei weitere Funktionen. 

### In der main-Funktion wird der Benutzer gefragt, wie viele Temperaturen er über die Tastatur 

### eingeben möchte. Anschließend werden diese Temperaturen mittels der Funktion readTemp 

### eingelesen und in einem dynamisch allokierten Array gespeichert. Die Funktion schnitt be

### stimmt die Durchschnittstemperatur anhand der eingegebenen Werte. 

### Die main-Funktion enthält keine Fehler. Jedoch können die Prototypen und die Funkti

### onsimplementierungen Fehler enthalten. Ihre Aufgabe ist es diese Fehler zu finden und zu 

### korrigieren. Änderungen an der main-Funktion sind nicht erlaubt. 


Dr. Markus Schwinn Wintersemester 2023/24 

**Die folgenden Blätter dürfen Sie abtrennen und die Rückseite als Schmierpapier verwenden. Diese** 

**Seiten werden jedoch nicht korrigiert!** 

 Funktion Beschreibung FILE* fopen (char* filename, char* mode) Öffnet die Datei unter dem angegebenen filename im Modus mode “r”,”w” oder “a” int fclose (FILE* file) Schließt die angegebene Datei int fgetc (FILE* file) Liest ein Zeichen aus dem angegebenen FILE-Pointer file int fgets (char* buf, int size, FILE* file) Liest eine komplette Zeile (oder die Anzahl von size Zeichen) aus dem FILE-Pointer file und speichert diese im char-Array buf. int fscanf (FILE* file, char* format, …) Liest aus dem FILE-Pointer file das angegebene Format format aus und speichert es in Variablen int fputc (char c, FILE* file) Speichert das Zeichen c im FILE-Pointer file int fputs (char *s, FILE* file) Speichert den Text in s im FILEPointer file. int fprintf (FILE* file, char* format, …) Speichert im FILE-Pointer file den formatierten Text aus format int feof (FILE* file) Liefert 0 zurück, wenn das Dateiende von file noch nicht erreicht ist void rewind (FILE* file) Setzt die Leseposition zurück auf den Anfang der Datei fscanf(fin, „%[^;]“,name) Liest aus dem FILE-Pointer fin alle Zeichen bis zu einem Semikolon und speichert diese im char-Array name 

 char* strcpy(char *dest, char *src) Speichert die Zeichenkette in src in das Array dest int strlen(const char *str) Bestimmt die Länge der Zeichenkette str int strcmp(const char *str1, const char *str2) Vergleicht die beiden Zeichenketten und liefert 0 bei Gleichheit zurück 


Dr. Markus Schwinn Wintersemester 2023/24 

**Schmierblatt (wird nicht korrigiert)** 


