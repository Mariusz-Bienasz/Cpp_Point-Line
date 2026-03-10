# Zadanie z klasą Point oraz Line:

## 1. Podział na pliki nagłówkowe i źródłowe (.h oraz .cpp):
#### Projekt zawiera oddzielne pliki z deklaracją klas (pliki .h) oraz oddzielne pliki z ich metodami (pliki .cpp). Zwiększa to czytelność kodu i ułatwia zarządzanie w przypadku większych projektów. (Mniejsze metody można było zostawić w plikach nagłówkowych)

## 2. Przeciążenie konstruktorów:
####	Dzięki zastosowaniu przeciążenia konstruktorów w klasie Line, można stworzyć obiekt podając 0 punktów, albo 1 punkt lub 2 punkty. Wykorzystanie listy inicjalizacyjnej do tej operacji uprościło kod i uczyniło go bardziej czytelnym.

## 3. Hermetyzacja:
##### Każde pole w klasach Point oraz Line jest od razu ustawione na prywatne. Stworzyłem oddzielne metody które umożliwiają dostanie się do odpowiednich danych i je wypisać lub zmodyfikować. Dzięki temu przypadkowa zmiana danych jest niemożliwa. Settery klasy Point sprawdzają od razu czy podany obiekt nie znajduje się poza 1 ćwiartką układu współrzędnych. 

## 4. Zarządzanie pamięcią:
#####	W programie tworzę obiekty klasy Line za pomocą new. Stworzenie destruktora w klasie Line pokazuje kiedy obiekt jest niszczony. Pierwszy obiekt (l1) jest tworzony  na początku programu, wykonuje się metoda licząca długość odcinka, po czym następuje usunięcie obiektu i odpowiedni komunikat z destruktora. Drugi obiekt (l2) nigdy nie jest niszczony przy pomocy delete, destruktor tego obiektu nigdy nie wyświetli komunikatu.  