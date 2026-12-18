<div align="center">

# 🧠 Динамична памет и указатели. Двойни указатели

![Theory](https://img.shields.io/badge/theory-3-blue?style=for-the-badge)
![Easy](https://img.shields.io/badge/easy-3-brightgreen?style=for-the-badge)
![Medium](https://img.shields.io/badge/medium-3-yellow?style=for-the-badge)
![Bonus](https://img.shields.io/badge/bonus-1-orange?style=for-the-badge)

</div>

| Ниво | Значение |
| :--: | :------- |
| 🟢 | ***Easy***: директно прилагане на материала |
| 🟡 | ***Medium***: трябва да се комбинират няколко идеи |
| 🌟 | ***Bonus***: изисква изобретателност и има ограничения |

---

<details>
<summary><h2>📘 Теоретични задачи</h2></summary>

<details>
<summary><h3>🔹 Задача 1 · <ins>Какъв е проблемът?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    int** matrix = new int*[3];
    for (int i = 0; i < 3; i++)
    {
        matrix[i] = new int[4];
    }

    delete[] matrix;
}
```
<details>
<summary><b>💡 Обяснение</b></summary>

<br>

- `delete[] matrix` освобождава ***само масива от указатели***, но не и трите реда.
- Адресите на редовете се губят, затова паметта им не може да бъде освободена.

> ✅ **Отговор:** <ins>**изтичане на памет (memory leak)**</ins>. Правилният ред е първо всеки ред, после масивът от указатели:
>
> ```cpp
> for (int i = 0; i < 3; i++)
> {
>     delete[] matrix[i];
> }
> delete[] matrix;
> ```

</details>

</details>

<details>
<summary><h3>🔸 Задача 2 · <ins>Какво ще изведе програмата?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    char** words = new char*[2];
    words[0] = new char[4]{'a', 'b', 'c', '\0'};
    words[1] = words[0];

    words[1][0] = 'X';
    std::cout << words[0] << std::endl;

    delete[] words[0];
    delete[] words[1];
    delete[] words;
}
```

<details>
<summary><b>💡 Обяснение</b></summary>

<br>

- `words[1] = words[0]` копира ***адреса***, а не низа. Двата указателя сочат към една и съща памет.
- Промяната през `words[1]` се вижда и през `words[0]` → отпечатва се `Xbc`.
- След това една и съща памет се освобождава ***два пъти***.

> ✅ **Изход:** `Xbc`, след което <ins>**недефинирано поведение**</ins> заради двойното `delete[]`.

</details>

</details>

<details>
<summary><h3>🔸 Задача 3 · <ins>Какво ще изведе програмата?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    int** rows = new int*[3];
    for (int i = 0; i < 3; i++)
    {
        rows[i] = new int[i + 1];
        for (int j = 0; j <= i; j++)
        {
            rows[i][j] = i * 10 + j;
        }
    }

    std::cout << rows[2][1] << " " << *(rows[1] + 1) << " " << **rows << std::endl;

    for (int i = 0; i < 3; i++)
    {
        delete[] rows[i];
    }
    delete[] rows;
}
```
<details>
<summary><b>💡 Обяснение</b></summary>

<br>

- Редовете са с ***различна дължина***: 1, 2 и 3 елемента.
- `rows[2][1]` → `2 * 10 + 1` → `21`
- `*(rows[1] + 1)` е същото като `rows[1][1]` → `11`
- `**rows` → `*rows[0]` → `rows[0][0]` → `0`

> ✅ **Изход:** `21 11 0`

</details>

</details>

</details>

---

<details>
<summary><h2>💻 Практически задачи</h2></summary>

<br>

> 📌 **Бележка:** низовете, които се въвеждат, са с <ins>**най-много 1024 символа**</ins>. Всичко, което се пази след прочитането, трябва да е заделено с ***точно количество памет***.
>
> ⚠️ ~~`<cstring>`~~, ~~`std::string`~~ и ~~`std::vector`~~ са <ins>**забранени**</ins>. Всяко `new` трябва да има съответстващо `delete`.
>
> 💡 *Съвет:* компилирайте с `-fsanitize=address`, за да видите изтичанията на памет и достъпа до освободена памет.

<br>

![Easy](https://img.shields.io/badge/level-Easy-brightgreen?style=flat-square)

<details>
<summary><h3>🟢 Задача 1 · Растящ масив</h3></summary>

Въвеждат се цели числа, докато не се въведе `0`. Пазете ги в ***динамичен масив*** с начален капацитет `2`. Когато масивът се напълни, заделете нов масив с ***двойно по-голям*** капацитет, копирайте елементите и освободете стария.

Накрая отпечатайте числата и крайния капацитет.

> ⚠️ Напишете отделна функция `void resize(int*& arr, unsigned size, unsigned& capacity)`.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
5 3 8 1 9 0
```

**📤 Изход:**

```text
5 3 8 1 9
Capacity: 8
```

</details>

</details>

<details>
<summary><h3>🟢 Задача 2 · Транспониране на матрица</h3></summary>

Въвеждат се `N`, `M` и матрица `N × M`. Напишете функциите

```cpp
int** createMatrix(unsigned rows, unsigned cols);
int** transpose(int** matrix, unsigned rows, unsigned cols);
void deleteMatrix(int** matrix, unsigned rows);
```

`transpose` връща ***нова*** матрица `M × N`. Отпечатайте я и освободете ***и двете*** матрици.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
2 3
1 2 3
4 5 6
```

**📤 Изход:**

```text
1 4
2 5
3 6
```

</details>

</details>

<details>
<summary><h3>🟢 Задача 3 · Разбиване на думи</h3></summary>

Напишете функция

```cpp
char** split(const char* text, unsigned& count);
```

която връща ***масив от думи***. Думите са разделени с един или повече интервала. Всяка дума и самият масив са заделени с <ins>**точно количество памет**</ins>. В `count` се записва броят на думите.

> 💡 *Подсказка:* първо преброете думите, после заделете масива.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
   Dynamic   memory is   fun  
```

**📤 Изход:**

```text
4
Dynamic
memory
is
fun
```

</details>

</details>

<br>

![Medium](https://img.shields.io/badge/level-Medium-yellow?style=flat-square)

<details>
<summary><h3>🟡 Задача 4 · Триъгълник на Паскал</h3></summary>

Въвежда се `N`. Постройте първите `N` реда на ***триъгълника на Паскал*** в `int**`, като `i`-тият ред е с ***точно `i + 1`*** елемента.

Всеки елемент е сбор от двата елемента над него, а краищата на всеки ред са `1`.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
5
```

**📤 Изход:**

```text
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
```

</details>

</details>

<details>
<summary><h3>🟡 Задача 5 · Сортиране на думи чрез указатели</h3></summary>

Въвежда се `N` и след това `N` думи. Пазете ги в `char**`, като всяка дума е с ***точна големина***. Сортирайте думите лексикографски.

> ⚠️ При сортирането се разменят <ins>**само указателите**</ins>. ~~Копиране на символите~~ между думите не е позволено.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
5
pear apple banana kiwi apricot
```

**📤 Изход:**

```text
apple apricot banana kiwi pear
```

</details>

</details>

<details>
<summary><h3>🟡 Задача 6 · Премахване на ред и колона</h3></summary>

Въвеждат се `N`, `M`, матрица `N × M` и индекси `r` и `c` (броят се от `0`). Напишете функция, която връща ***нова*** матрица `(N - 1) × (M - 1)` без ред `r` и колона `c`. Старата матрица се освобождава ***вътре във функцията***.

```cpp
void removeRowCol(int**& matrix, unsigned& rows, unsigned& cols, unsigned r, unsigned c);
```

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
3 4
1 2 3 4
5 6 7 8
9 10 11 12
1 2
```

**📤 Изход:**

```text
1 2 4
9 10 12
```

</details>

</details>

<br>

![Bonus](https://img.shields.io/badge/level-Bonus-orange?style=flat-square)

<details>
<summary><h3>🌟 Задача 7 · Дълги думи</h3></summary>

Въвеждат се `N`, след това `N` думи, които се пазят в `char**`, и число `K`. Напишете функция

```cpp
char** longWords(char** words, unsigned n, unsigned k, unsigned& count);
```

която връща ***нов масив*** само с думите, които са ***по-дълги от `K`*** символа.

> ⚠️ Резултатът е с <ins>**точно количество памет**</ins> и е ***независим*** от `words`, т.е. след като освободите `words`, той продължава да работи.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
5
dynamic is fun pointer a
3
```

**📤 Изход:**

```text
dynamic
pointer
```

</details>

</details>

</details>
