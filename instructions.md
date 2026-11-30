2. Für fremden Code herausnehmen: NULL-Eingaben

ft_strjoin(NULL, …), ft_substr(NULL, …), ft_strtrim(NULL, …) und set = NULL verlangt das Subject nicht. Eine korrekte libft darf dabei abstürzen. Wenn sie das tut, bricht dein ganzes Testprogramm ab, und die Person sieht keine weiteren Ergebnisse. Das ist unfair. Lass diese Fälle weg oder verschieb sie in einen eigenen, als „optional“ beschrifteten Test, den du nur auf Nachfrage laufen lässt.

3. Echte Lücken (minimal, nach Wichtigkeit)

ft_memmove: überlappende Bereiche. Das ist die wichtigste Lücke. Du testest bisher nur getrennte Puffer, und dann verhält sich memmove genau wie memcpy. Mindestens:

dst = buf + 2, src = buf, n = 5 (dst liegt hinter src, Rückwärts-Kopie nötig)
dst = buf, src = buf + 2, n = 5 (dst liegt vor src)

Den Inhalt danach mit memmove auf einer Kopie vergleichen.

ft_lstadd_back: leere Liste. t_list *l = NULL; ft_lstadd_back(&l, n); → danach muss l == n gelten. Das war dein eigener Segfault, und er ist bei anderen genauso häufig.

ft_itoa: INT_MIN → "-2147483648", INT_MAX, -1.

ft_split:

"" → {NULL}
" " mit ' ' → {NULL}
"a,,b" mit ',' → {"a", "b", NULL} (aufeinanderfolgende Trenner)

ctype (isalpha, isdigit, isalnum, isascii, isprint): Bei einem Treffer muss genau 1 herauskommen (Subject, Part 1). Viele geben 1024 o. Ä. zurück wie die libc. Dein Vergleich a && b lässt das durchgehen. Für Treffer zusätzlich a == 1 prüfen.

Zeichen ≥ 128 (je ein Fall genügt):

ft_strncmp("test\200", "test\0", 6) → > 0
ft_memcmp mit Bytes 0x80 gegen 0x01 → > 0
ft_strchr und ft_strrchr mit '\0' → Zeiger auf den Terminator
ft_memchr auf {0, 1, 2} mit c = 0, n = 3 → Zeiger auf Index 0. Bei dir steht kein Nullbyte in den Daten.

ft_strnstr: Deine Fälle prüfen die Grenze von len nicht. Ergänze:

("aaxx", "xx", 4) → Offset 2
("aaxx", "xx", 3) → NULL
("abcdefgh", "abc", 2) → NULL

ft_atoi: "+-42" → 0, "+42" → 42, "\t\v\f\r\n 42" → 42

ft_strmapi / ft_striteri: Deine Hilfsfunktionen ignorieren den Index i. Übergibt jemand einen falschen Index, merkst du das nicht. Nimm eine Funktion, die i benutzt, z. B. c + i. Für "aaaa" ist das Ergebnis dann "abcd".

ft_lstclear / ft_lstdelone: Prüf, ob del für jeden Knoten aufgerufen wird, z. B. mit einem del, das einen Zähler hochzählt und dann free aufruft. ft_lstdelone testest du bisher nur indirekt mit del = NULL.

Für den Einsatz bei Evaluationen
Kompilier mit -fsanitize=address,undefined zusammen mit den ft-Quellen der anderen Person und starte mit ASAN_OPTIONS=allocator_may_return_null=1. Dann findest du auch Fehler, die nur zufällig das richtige Ergebnis liefern, so wie bei dir bei atoi und strtrim.
Ein Segfault in einer frühen Funktion beendet den ganzen Lauf. Wenn du das vermeiden willst, kannst du jede test_*-Funktion in einem eigenen Prozess per fork() laufen lassen. Das ist optional, aber angenehm, wenn du viele Projekte bewertest.

Mit Abschnitt 1 und 3 zusammen sind das etwa 25 bis 30 zusätzliche Einzelfälle, und dein Test deckt dann die häufigsten libft-Fehler ab.
