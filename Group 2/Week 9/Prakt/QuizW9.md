# Quiz
### Седмица 9
<hr>

Въпрос 1
```C++
#include <cstring>
#include <iostream>

int main() {

    char text[] = "hello\0world";

    std::cout << sizeof(text) << std::endl;
    std::cout << strlen(text);

    return 0;
}
```
<details>
<summary>Отговор</summary>
12 <br>
5
</details>

<hr>

Въпрос 2
```C++
#include <iostream>

int main() {

    char text[4] = "test";

    std::cout << text;

    return 0;
}
```
<details>
<summary>Отговор</summary>
Compile error
</details>

<hr>

Въпрос 3
```C++
#include <iostream>

int main() {

    char text[4] = {'t', 'e', 's', 't'};

    std::cout << text;

    return 0;
}
```
<details>
<summary>Отговор</summary>
Undefined behavior
</details>

<hr>

Въпрос 4
```C++
#include <iostream>

int main() {

    char text1[] = "test";
    char text2[] = "test";

    std::cout << (text1 == text2);

    return 0;
}
```
<details>
<summary>Отговор</summary>
false
</details>

<hr>

Въпрос 5
```C++
#include <iostream>

size_t getSize(const char text[15]) {

    return sizeof(text);
}

int main() {

    char text[] = "very long text";

    std::cout << sizeof(text) << std::endl;
    std::cout << getSize(text);

    return 0;
}
```
<details>
<summary>Отговор</summary>
15 <br>
8
</details>

<hr>

Въпрос 6

Потрeбителят въвежда следното в конзолата: <br>
> 5 <br>
> test
```C++
#include <iostream>

int main() {

    char text[100] = {};
    int number;

    std::cin >> number;
    std::cin.getline(text, 100);

    std::cout << text;

    return 0;
}
```
<details>
<summary>Отговор</summary>
нищо
</details>

<hr>

Въпрос 7
```C++
#include <iostream>

char* createText(const int count) {

    char text[100] = {};

    for (int i = 0; i < count; i++) {
        text[i] = 'a';
    }

    return text;
}

int main() {

    std::cout << createText(5);

    return 0;
}
```
<details>
<summary>Отговор</summary>
Undefined behavior
</details>

<hr>

Въпрос 8
```C++
#include <iostream>
#include <cstring>

int main() {

    char text1[] = "test";
    char text2[] = "test";

    if (strcmp(text1, text2)) std::cout << "same";
    else std::cout << "different";

    return 0;
}
```
<details>
<summary>Отговор</summary>
different
</details>

<hr>

Въпрос 9
```C++
#include <iostream>
#include <cstring>

int main() {

    char source[] = "very long text";
    char destination[] = "text";

    strcpy(destination, source);

    std::cout << destination;

    return 0;
}
```
<details>
<summary>Отговор</summary>
Undefined behavior
</details>

<hr>

Въпрос 10
```C++
#include <iostream>
#include <cstring>

int main() {

    char source[] = "123";
    char destination[7] = {'a', 'a', 'a', 'a', 'a', 'a', 'a'};

    strncpy(destination, source, 5);

    for (char c : destination) {

        if (c == '\0') std::cout << "\\0";
        else std::cout << c;
    }

    return 0;
}
```
<details>
<summary>Отговор</summary>
123\0\0aa
</details>

<hr>

Въпрос 11
```C++
#include <iostream>
#include <cstring>

int main() {

    char text[8] = "hello";
    strcat(text, "world");

    std::cout << text;

    return 0;
}
```
<details>
<summary>Отговор</summary>
Undefined behavior
</details>

<hr>

Въпрос 12
```C++
#include <iostream>
#include <cstring>

int main() {

    const char* text = "i hate this quiz";
    const char* firstA = strchr(text, 'a');

    std::cout << (firstA - text) << std::endl;
    std::cout << text + (firstA - text);

    return 0;
}
```
<details>
<summary>Отговор</summary>
3 <br>
ate this quiz
</details>