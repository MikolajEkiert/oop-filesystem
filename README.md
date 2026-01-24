# CPP Mini Filesystem

Projekt edukacyjny mający na celu demonstrację zasad programowania obiektowego (OOP) w języku C++.
Symuluje system plików z obsługą użytkowników, uprawnień i historii poleceń.

## Struktura projektu

### `core/` - Logika główna

- `FileSystemItem`: Klasa bazowa dla plików i katalogów.
- `File`: Reprezentuje plik z rozmiarem.
- `Directory`: Katalog zawierający inne elementy (wzorzec Kompozyt).
- `FileSystem`: Główna klasa zarządzająca stanem systemu (Fasada).

### `patterns/` - Wzorce projektowe

- **Command**: Obsługa poleceń (mkdir, touch, rm) z możliwością cofania (undo).
- **Strategy**: Różne sposoby wyświetlania zawartości katalogów (ls), np. sortowanie po nazwie, rozmiarze.

### `security/` - Bezpieczeństwo

- `User`: Model użytkownika.
- `Permission`: System uprawnień (odczyt/zapis).

## Budowanie i uruchamianie

```bash
mkdir build
cd build
cmake ..
make
./cpp_mini_filesystem
```

Alternatywnie wsytarczy odpalic plik `run.sh`

## Dostępne komendy

- `mkdir <nazwa>` - tworzy katalog
- `touch <nazwa> <rozmiar>` - tworzy plik
- `ls` - listuje zawartość (opcje: `--size`, `--dir`)
- `rm <nazwa>` - usuwa element do kosza
- `undo` - cofa ostatnią operację
- `exit` - wyjście
