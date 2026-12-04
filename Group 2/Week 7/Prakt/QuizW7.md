# Quiz
### Седмица 8
<hr>

Въпрос 1
```bitwise
11001 | 00011 = ?
```
<details>
<summary>Отговор</summary>
11011
</details>

<hr>

Въпрос 2
```bitwise
1100 & 10110 = ?
```
<details>
<summary>Отговор</summary>
100
</details>

<hr>

Въпрос 3
```bitwise
11001 ^ 1111 = ?
```
<details>
<summary>Отговор</summary>
10110
</details>

<hr>

Въпрос 4
```bitwise
6 << 2 = ?
```
<details>
<summary>Отговор</summary>
24
</details>

<hr>

Въпрос 5
```bitwise
6 >> 2 = ?
```
<details>
<summary>Отговор</summary>
1
</details>

<hr>

Въпрос 6

Функцията setTrue(bitset, index) трябва да направи бита на посочения индекс да е единица.
Коя от имплементациите е коректна?
<details>
<summary>Отговор</summary>

```C++
void setTrue(unsigned& bitset, unsigned index) {

    unsigned mask = 1u << index;
    bitset |= mask;
}
```
</details>

<hr>

Въпрос 7

Функцията setFalse(bitset, index) трябва да направи бита на посочения индекс да е нула.
Коя от имплементациите е коректна?
<details>
<summary>Отговор</summary>

```C++
void setFalse(unsigned& bitset, unsigned index) {

    unsigned mask = ~(1u << index);
    bitset &= mask;
}
```
</details>

<hr>

Въпрос 8

Функцията toggle(bitset, index) трябва да обърне стойността на бита на посочения индекс.
Коя от имплементациите е коректна?
<details>
<summary>Отговор</summary>

```C++
void toggle(unsigned& bitset, unsigned index) {

    unsigned mask = 1u << index;
    bitset ^= mask;
}
```
</details>

<hr>

Въпрос 9

Функцията getState(bitset, index) трябва да върне стойността на бита на посочения индекс.
Коя от имплементациите е коректна?
<details>
<summary>Отговор</summary>

```C++
bool getState(unsigned& bitset, unsigned index) {

    unsigned mask = bitset >> index;
    return mask & 1;
}
```
</details>

<hr>

Въпрос 10

Какъв ще се принтира, ако потребителя е въвел следния вход?

```input
4
0 1 5 6
```

```C++
int main() {

    int n;
    int temp = 0b1111'1111;
    unsigned mask = 0;

    int indexes[10] = {0};
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cin >> indexes[i];
    }
    for (int i = 0; i < n; i++) {
        mask |= (1 << indexes[i]);
    }
    temp &= (~mask);
    std::cout << std::bitset<8>(temp);
}
```

<details>
<summary>Отговор</summary>
10011100
</details>

<hr>

Въпрос 11

Отворен въпрос:

Какви подобрения може да направите в долния код, за да го направите по-качествен?

```C++
int main() {

    int n;
    int temp = 0b1111'1111;
    unsigned mask = 0;

    int indexes[10] = {0};
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cin >> indexes[i];
    }
    for (int i = 0; i < n; i++) {
        mask |= (1 << indexes[i]);
    }
    temp &= (~mask);
    std::cout << std::bitset<8>(temp);
}
```

<details>
<summary>Отговор</summary>

1. Използват се магически числа
2. Лошо форматиране на кода(липсват празни редове)
3. Имената на част от променливите са неясни
4. Несъвместими типове(когато работим с побитови трябва да използваме само unsigned типове)
5. Липсват проверки на входните данни
6. Има код, за който ще е по-подходящо да се изнесе във функции
7. Може да се използва enhanced for loop вместо обикновения
8. Липсва return 0 в края на main-a
</details>