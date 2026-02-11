## Programmierung 2
## Übungsblatt 4

 Ziel dieses Übungsblattes ist es, dass Sie sich mit dem Prinzip des Backtrackings vertraut

 machen.

### Aufgabe 1 – Rucksack Problem

 Das Rucksackproblem ist ein bekanntes Optimierungsproblem, bei dem es darum geht, eine  Auswahl von Gegenständen so in einen Rucksack zu packen, dass der Gesamtwert maximiert wird, ohne die Kapazität des Rucksacks zu überschreiten. Jeder Gegenstand hat dabei ein Gewicht und einen Wert. Ziel ist es, eine Kombination von Gegenständen zu finden, die den maximalen Wert liefern und gleichzeitig die Kapazität des Rucksacks nicht überschreiten.

 Nutzen Sie einen rekursiven Backtracking-Ansatz , um alle möglichen Kombinationen von Gegenständen zu prüfen und den maximalen Wert zu berechnen, den der Rucksack unter der gegebenen Kapazität erreichen kann.

 Sie finden bereits eine main-Funktion mit 5 Gegenständen. Ergänzen Sie die fehlende Funktion

 knappsack.

### Aufgabe 2 – N Dame Problem

Ein weiteres sehr bekanntes Problem, welches sich mit dem Backtracking Verfahren lösen lässt, ist das N-Dame Problem. Dabei sollen auf einem NxN Schachbrett N Damen so platziert werden, dass keine Dame die andere schlagen kann.

Implementieren Sie einen Algorithmus, der zu einer  beliebigen Schachbrett-Größe das N-Dame Problem löst. Starten Sie mit einem Schachbrett mindestens mit der Größe 4 (für kleinere Schachbretter kann man das Problem nicht lösen).

# 0 1 2 3 4 5

# 0 1 2 3 4 5

# 2

Für das Schachbrett reicht es aus, wenn Sie ein int-Array der Größe N verwenden. Jeder Array-Index steht für eine Zeile auf dem Schachbrett. Der Eintrag gibt an, in welcher Spalte die Dame in dieser Zeile positioniert ist. Für das obige Beispiel würde das Array wie folgt aussehen {1,3 ,5 ,0,2,4 }.

Die main-Funktion ist bereits vorgegeben. Ergänzen Sie die fehlende Funktion

Die Funktion überprüft, ob die Dame in der angegebenen Zeile und Spalte positioniert werden darf.

Weiterhin ergänzen Sie den eigentlichen  Backtracking-Algorithmus in der Funktion

Die Funktion bekommt das Array, die aktuelle Zeilennummer und wie viele Damen noch zu platzieren
sind übergeben.


