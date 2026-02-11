# Übungsblatt 0 - Pointer

Ziel dieses Übungsblattes ist es, dass Sie sich mit Pointer-Programmierung vertraut machen.

## Aufgabe 1 – Pointer und Strukturen

Gegeben sei eine Struktur **Person** mit den folgenden Merkmalen:

- Name (max. 25 Zeichen)
- Alter (als int)
- Geschlecht (als enum)
- Kontostand (als float)

Definieren Sie weiterhin eine Struktur **Auto** mit den folgenden Merkmalen:

- Hersteller und Marke (max. 50 Zeichen)
- Kilometerstand (als int)
- Preis (als float)
- Besitzer (als Pointer auf eine Person)
- Insassen (als Personen-Pointer-Array der Größe 4)

Erstellen Sie zunächst Funktionen zum Erstellen von Personen ( **createPerson** ) und Autos
( **createAuto** ). Eine Person wird nur dann erstellt, wenn ihr Alter eine positive Zahl ist. Ansonsten
muss das Alter neu eingegeben werden.

Weiterhin sollen Sie eine Funktion **kaufen** implementieren, die eine Person ein Auto kaufen lässt.
Dabei müssen folgende Bedingungen jedoch berücksichtigt werden:

1. Die Person muss volljährig sein.
2. Die Person muss sich das Auto leisten können.

Wenn keine Bedingung verletzt wird, dann wird der Besitzer des Autos neu gesetzt und der
Kontostand der Person um den Kaufpreis reduziert.

Implementieren Sie als nächstes eine Funktion **einsteigen**. Die Funktion lässt eine Person in ein Auto
einsteigen. Dabei müssen folgende Bedingungen jedoch berücksichtigt werden:

1. In dem Auto muss noch Platz sein.
2. Die Person darf nicht bereits im Auto sitzen (Sie können die Funktion **istGleich** verwenden).

Gegebenenfalls müssen Sie die Struktur Auto um zusätzliche Informationen erweitern.

Abschließend sollen Sie noch eine Funktion **printPerson** und **printAuto** implementieren, die alle
Informationen zu einer Person und einem Auto auf der Konsole ausgeben.
Verwenden Sie ausschließlich Pointer zum Lösen dieser Aufgabe.
Wenn Ihr Programm funktioniert, dann sollten Sie die folgenden Ausgaben auf der Konsole sehen.

## Aufgabe 2 – Fehler in Pointer-Programmierung

Gegeben ist folgender fehlerhafte Programmausschnitt:
Finden Sie die einzelnen Fehler und korrigieren Sie diese.

## Aufgabe 3 – Zahlen mit Hilfe von Pointern vertauschen

Schreiben Sie eine Funktion swapNumbers , die die Inhalte von drei int-Variablen vertauscht.
Die Funktion bekommt drei Pointer auf int-Variablen übergeben und vertauscht die Inhalte nach dem obigen Schema. Die main-Funktion ist in dem Projekt vorgegeben. Sie müssen nur noch die Funktion swapNumbers ergänzen.

## Aufgabe 4 – Pointer und Arrays

Schreiben Sie eine Funktion reverse , die die Zahlen in einem int-Array umkehrt.
Die Funktion bekommt dabei einen Zeiger auf das erste und letzte Element des Arrays übergeben.

Die Idee ist, dass die beiden Zeiger gegeneinander laufen, bis sich diese Treffen bzw. überkreuzen und so lange die Zahlen getauscht werden.

## Aufgabe 5 – Pointer für Rückgabewerte

Schauen Sie sich zunächst das Programm an. Es wurde eine Struktur Ware definiert, die Informationen über ein eingekauftes Produkt enthält: Name, Einzelpreis und Menge.
In der Main-Funktion wurde ein Warenkorb angelegt. Schreiben Sie eine Funktion berechneEinkauf. Die Funktion soll die Gesamtsumme des Einkaufs und die Anzahl der eingekauften Gegenstände berechnen.
Mit einem Rückgabewert funktioniert dies nicht. Verwenden Sie deshalb Pointer zur Rückgabe.

## Aufgabe 6 – Pointer auf Pointer und Strukturen

Gegeben sei eine Struktur **Student** mit den folgenden Merkmalen:

- Name (max. 25 Zeichen)
- Matrikelnummer (als int)
- Anzahl bisheriger Noten (als int)
- Notenschnitt (als float)

Definieren Sie weiterhin eine Struktur **QIS** mit den folgenden Merkmalen:

- Name der Hochschule (max. 50 Zeichen)
- anzahlMaxStudenten (als int)
- anzahlAktuelleStudenten (als int)
- Studenten (als Array von Studenten- **Pointern** der Größe 50)

Erstellen Sie zunächst eine Funktion **createStudent** zum Erstellen von Studenten und eine **printStudent** Funktion zum Ausgeben der Studenten-Daten auf dem Bildschirm**.**

Weiterhin sollen Sie eine Funktion **addNote** implementieren. Diese berechnet den Schnitt des Studierenden anhand der zusätzlichen Note neu. Sollten Sie keine Idee haben, wie die Formal zur
neuen Berechnung des Durchschnittes aussieht, dann befragen Sie ein LLM Ihrer Wahl.

Implementieren Sie als nächstes eine Funktion **addStudent**. Diese Funktion fügt einem QIS einen neuen Studenten hinzu. Die Adresse des Studierenden wird an der nächsten freien Stelle im
Studenten*-Array des QIS abgespeichert.

Schreiben Sie abschließend eine Funktion **printAlleStudenten**. Die Funktion bekommt das Studenten*-Array des QIS und die Anzahl der Studierenden übergeben und gibt alle Studierenden in
dem Array auf der Konsole aus. Sie können dazu die **printStudent** Funktion verwenden.
Die main-Funktion für diese Aufgabe ist bereits komplett vorgegeben.


