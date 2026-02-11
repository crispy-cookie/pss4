# Übungsblatt 3

In diesen Aufgaben sollen Sie sich mit Rekursion vertraut machen. Sie finden im Stud.IP
eine zip-Datei, die alle Projekte dieses Übungsblattes bereits enthält. Laden Sie sich diese
Datei herunter und entpacken Sie diese auf Ihrem Computer.

## Aufgabe 1 – Multiplikation rekursiv berechnen

Schreiben Sie eine Funktion **mulRek** , die die Multiplikation zweier natürlicher Zahlen rekursiv
durchführt. Überlegen Sie sich einen Rekursionsanker und einen passenden
Rekursionsschritt.

## 𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚(𝑛𝑛,𝑚𝑚) =�

## 𝑛𝑛, 𝑚𝑚= 1

## 𝑛𝑛+𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚𝑚(𝑛𝑛,𝑚𝑚−1), 𝑠𝑠𝑠𝑠𝑛𝑛𝑠𝑠𝑠𝑠

## Aufgabe 2 – Anzahl Element in Array zählen

Schreiben Sie eine Funktion **anzahlElemente** , die in einem int-Array rekursiv überprüft, wie
oft die gesuchte Zahl enthalten ist.

## Aufgabe 3 – Quersumme

Schreiben Sie eine Funktion **berechneQuersummeRK** , die die Quersumme einer natürlichen Zahl
rekursiv bestimmt.


## Aufgabe 4 – Binärbaum durchsuchen

Ein Binärbaum ist eine Datenstruktur, die als spezielle Form eines Graphen an jedem Knoten
höchstens zwei Kindknoten hat. Dadurch lässt sich eindeutig jeder Nachfolger in linkes und rechtes
Kind einteilen.

Einen möglichen Binärbaum sehen Sie in folgender Abbildung:

Schreiben Sie eine rekursive Funktion **berechneSumme**. Die Funktion bekommt den

## Wurzelknoten des Baumes übergeben und bestimmt die Summe aller Zahlen in dem Baum.

## Aufgabe 5 – Binärbaum verarbeiten

Gegeben sei folgender Binärbaum. In jedem Knoten ist ein Tier und die Anzahl der Beine des Tieres
gespeichert.

Schreiben Sie eine rekursive Funktion **anzahlNBeiner**. Die Funktion überprüft, wie viele Tiere es in

## dem Baum mit der gesuchten Anzahl von Beinen gibt.


## Aufgabe 6 – Zusatzaufgabe Klausur WS2023/

Gegeben sei der folgende Binärbaum, welcher Computerspiele in seinen Knoten speichert (Titel,
Erscheinungsjahr und Verkaufszahlen).

Öffnen Sie das Code::Blocks Projekt für Aufgabe 6. Der obige Binärbaum wird bereits durch die
Funktion **createBaum** erzeugt. Sie können diese Funktion ignorieren.

In dieser Aufgabe sollen Sie eine **rekursive** Funktion **printBaum** implementieren, welche die Daten
des Binärbaumes in der Reihenfolge linkerTeilbaum – Knoten – rechterTeilbaum ausgibt.

Weiterhin sollen Sie eine **rekursive** Funktion **summeVerkaufszahlen** und **bestimmeMax**
implementieren. Die erste Funktion summiert alle Verkaufszahlen der Spiele in dem Binärbaum auf.
Die zweite Funktion bestimmt das Spiel mit der höchsten Verkaufszahl. Beide Funktionsaufrufe
müssen zusätzlich in der main-Funktion ergänzt werden.

Die Ausgabe auf der Konsole sieht am Ende folgendermaßen aus:


