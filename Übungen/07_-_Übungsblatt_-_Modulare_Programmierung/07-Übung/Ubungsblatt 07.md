# Übungsblatt 7

Programmierung 2
Dr. Markus Schwinn


In dieser Aufgabe soll das C-Projekt aus Übung 6 Aufgabe 1 in Module und Untermodule aufgeteilt werden.

Insgesamt gibt es drei Hauptmodule (Magisch, Waffen und Gegner). Das Modul Magisch ist noch mal unterteilt in die beiden Untermodule Zauber und Zauberbuch.


## Aufgabe 1 - Erstellen einer Ordnerstruktur
Erstellen Sie eine zur obigen Abbildung passende Ordnerstruktur in Ihrem Code::Blocks-Projekt. Dies funktioniert am einfachsten über den Windows Explorer. Hinweis: Es wäre auch möglich, die Ordnerstruktur gemeinsam mit dem Erstellen der Header-Dateien zu erzeugen.



Erzeugen Sie in den einzelnen Modulen die dazu passenden Header-Dateien. Dies sollte direkt in Code::Blocks erfolgen (FILE ==> NEW ==> File...) und dann Header-Datei auswählen. Denken Sie daran, immer den korrekten Ordner für die Header-Datei auszuwählen.


Kopieren Sie aus der main.c die Strukturen und Funktionsprototypen in die thematisch passenden Header-Dateien der Module.
## Aufgabe 3 - Source-Dateien erzeugen

Erzeugen Sie in den einzelnen Modulen die dazu passenden Source-Dateien. Dies sollte in Code::Blocks erfolgen (FILE ==> NEW ==> File...) und dann Source-Datei auswählen.



Kopieren Sie die Funktionsimplementierungen aus der main.c Datei in die korrekten Source- Dateien der Module. Ergänzen Sie fehlende #include-Anweisungen. Der Compiler weist auf fehlende Kenntnis über Strukturen und Funktionen hin.

## Aufgabe 4 - Aufzählung Waffentyp besser lösen

In Ihrer aktuellen Lösung befindet sich die Aufzählung Waffentyp vermutlich in der Header- Datei waffe.h. Dies führte dazu, dass in der Header-Datei zauber.h ein Inkludieren des kompletten Waffen-Moduls vorgenommen werden muss, weil die Struktur Zauber die Aufzählung verwendet. Wie könnte man dies besser lösen?



Wenn in einem anderen Modul das Modul Magisch mit all seinen Untermodulen verwendet werden soll, dann muss aktuell jedes Untermodul einzeln inkludiert werden. Wie könnte man dies besser lösen?

