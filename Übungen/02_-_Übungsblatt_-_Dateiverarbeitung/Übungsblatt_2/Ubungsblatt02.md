
# Übungsblatt 2 - Dateiverarbeitung

Ziel dieses Übungsblattes ist es, dass Sie sich mit den Funktionen und Prinzipien der

Dateiverarbeitung vertraut machen.

## Aufgabe 1 – Lesen und Verarbeiten von Textdateien

Schreiben Sie eine Funktion countLetters , die die Anzahl der Buchstaben in einer Textdatei bestimmt. Testen Sie Ihre Funktion, indem Sie sie mit folgendem

Hauptprogramm für die Datei 02-count.txt ausprobieren.

## Aufgabe 2 – Einlesen und Verarbeiten von Textdateien

Schreiben Sie ein Programm, das ganze Zahlen aus einer Textdatei 02-schnitt.txt ausliest und anschließend den Durchschnitt aller Zahlen berechnet. Die Datei ist so aufgebaut, dass die erste Zahl die Anzahl der enthaltenen Zahlen angibt.

Schreiben Sie eine Funktion leseZahlen, die die Zahlen aus der Datei ausliest und in einem dynamischen int-Array speichert. Die Funktion liefert einen Zeiger auf das Feld zurück. Unter der in anzahl übergebenen Adresse wird die Anzahl der eingelesenen Zahlen gespeichert.

Abschließend implementieren Sie noch die Funktion berechneSchnitt.



## Aufgabe 3 – Speichern von Zaubersprüchen

In der vorherigen Übung haben wir Strukturen für Zaubersprüche, Zauberbücher und Zauberer erstellt.

In dieser Übung sollen Sie Zaubersprüche über die Tastatur neu erstellen und in einer Datei abspeichern.

Die Funktion erfasst Daten über Zaubersprüche über die Tastatur und speichert diese in einer Datei mit dem übergebenen Dateinamen ab. Sollte es die Datei schon geben, werden die Daten an das Ende der Datei angehängt.

Der Name der Datei, wie viele Zauber abgespeichert werden und die Daten der Zauber (Name, Kategorie, Manakosten, Kraft) sollen über die Tastatur abgefragt werden.



Die Daten der Zauber in der Datei sollen mittels Semikolons getrennt abgespeichert werden und in
jeder Zeile steht ein Zauberspruch. Verwenden Sie die Funktion **fprintf** () zum Schreiben in die Datei.

```
Abbildung 1: Aufbau der Textdatei
```


## Aufgabe 4 – Laden von Zaubersprüchen

Verwenden Sie ChatGPT (https://chatgpt.com/), um 15 unterschiedliche Zaubersprüche zu erstellen

## und in einer Textdatei durch Semikolon getrennt abzuspeichern (so wie in Aufgabe 3).

Implementieren Sie anschließend eine Funktion **leseZauber** und **printZauberArray**.

Ein Aufruf der Funktion könnte folgendermaßen aussehen:

Die Funktion **leseZauber** bekommt den Namen der Datei übergeben, aus der die Zaubersprüche eingelesen werden sollen und eine int-Speicheradresse, in der die eingelesene Anzahl von Zaubern gespeichert wird. Als Rückgabewert wird eine Speicheradresse auf ein Zauber-Array zurückgeliefert, in dem alle eingelesenen Zauber gespeichert sind.

Die Funktion **printZauberArray** gibt alle Zauber auf dem Bildschirm aus. Zum Testen müssen Sie die von ChatGPT generierte Textdatei in den Projektordner dieser Aufgabe kopieren.


