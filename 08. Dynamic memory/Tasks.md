<div align="center">

# 🧠 Динамична памет

![Theory](https://img.shields.io/badge/theory-3-blue?style=for-the-badge)
![Easy](https://img.shields.io/badge/easy-4-brightgreen?style=for-the-badge)
![Medium](https://img.shields.io/badge/medium-3-yellow?style=for-the-badge)

</div>

| Ниво | Значение |
| :--: | :------- |
| 🟢 | ***Easy***: директно прилагане на материала |
| 🟡 | ***Medium***: трябва да се комбинират няколко идеи |

<details>
<summary><h2>📘 Теоретични задачи</h2></summary>

<details>
<summary><h3>🔹 Задача 1 · <ins>Какво ще изведе следният код?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    int *p = new int(7);
    int *q = p;

    *q = 9;
    std::cout << *p << std::endl;
    delete p;
}
```

</details>

<details>
<summary><h3>🔹 Задача 2 · <ins>Какво ще изведе следният код?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    int *p = new int[3];
    p[0] = 1;
    p[1] = 4;
    p[2] = 3;

    std::cout << (*p + 1) << std::endl;
    std::cout << *(p + 1) << std::endl;
    delete[] p;
}
```

</details>

<details>
<summary><h3>🔸 Задача 3 · <ins>Какво ще изведе следният код?</ins></h3></summary>

```cpp
#include <iostream>

int main()
{
    int *p = new int[2];
    p[0] = 5;
    p[1] = 10;

    delete[] p;
    std::cout << p[1] << std::endl;
}
```

</details>

</details>

---

<details>
<summary><h2>💻 Практически задачи</h2></summary>

<br>

> ⚠️ **Внимание:** задачите могат и трябва да бъдат решени <ins>**само със знанията досега**</ins>: примитивни типове данни, оператори, условни конструкции, цикли, функции, масиви, указатели и динамична памет.
>
> ⛔ **Забранено:** ~~std::string~~ · ~~std::vector~~ · ~~побитови операции~~
>
> 🧹 Всяка заделена с `new` памет трябва да бъде <ins>**освободена**</ins> с `delete` / `delete[]`.

<br>

![Easy](https://img.shields.io/badge/level-Easy-brightgreen?style=flat-square)

<details>
<summary><h3>🟢 Задача 1 · Само четните</h3></summary>

Напишете функция, която приема ***динамичен масив*** от цели числа и неговия размер и връща <ins>**нов динамичен масив**</ins>, съдържащ ***само четните*** числа.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
6
3 8 1 4 7 2
```

**📤 Изход:**

```text
8 4 2
```

</details>

</details>

<details>
<summary><h3>🟢 Задача 2 · Замяна на символ</h3></summary>

Напишете функция, която приема символен низ (`const char*`) и два символа `target` и `replacement` и връща ***нов динамичен низ*** <ins>**със същата дължина**</ins>, в който всяко срещане на `target` е заменено с `replacement`.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

| 📥 Вход | 📤 Изход |
| :-----: | :------: |
| `banan` · `a o` | `bonon` |

</details>

</details>

<details>
<summary><h3>🟢 Задача 3 · Без цифри</h3></summary>

Напишете функция, която приема символен низ (`const char*`) и връща ***нов динамичен низ*** <ins>**без цифрите**</ins> `'0'–'9'`.

> 📌 **Насока:**
>
> 1. Преброяват се ***оставащите символи***.
> 2. Заделя се `new char[len + 1]`.
> 3. Попълва се новият низ и се поставя ***терминираща нула*** `'\0'`.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
C2++ 2026 is fun!
```

**📤 Изход:**

```text
C++  is fun!
```

</details>

</details>

<details>
<summary><h3>🟢 Задача 4 · Число към низ</h3></summary>

Напишете функция, която приема ***число*** и го конвертира в ***символен низ***. Функцията връща <ins>**указател към първия елемент**</ins> на масива със символи.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

| 📥 Вход | 📤 Изход |
| :-----: | :------: |
| `12345` | `"12345"` |

</details>

</details>

<br>

![Medium](https://img.shields.io/badge/level-Medium-yellow?style=flat-square)

<details>
<summary><h3>🟡 Задача 5 · Положителни и отрицателни</h3></summary>

Напишете функция, която приема ***динамичен масив*** от цели числа и неговия размер и попълва ***два изходни динамични масива*** (подадени <ins>**по референция към указател**</ins>) и техните размери:

- единият с ***положителните*** числа;
- другият с ***отрицателните*** числа.

> 💡 Нулите се ***пропускат***.

> 🧹 В `main` се <ins>**освобождават всички**</ins> заделени масиви.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
7
-4 0 9 -1 5 0 -7
```

**📤 Изход:**

```text
9 5
-4 -1 -7
```

</details>

</details>

<details>
<summary><h3>🟡 Задача 6 · Разделяне около елемент</h3></summary>

Напишете функция, която приема масив от цели числа и ***елемент на масива***. Функцията преподрежда елементите така, че:

- всички ***по-малки*** елементи от подадения да са <ins>**вляво**</ins>;
- всички ***по-големи*** — <ins>**вдясно**</ins>.

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
4 2 7 5 3
5
```

**📤 Изход:**

```text
4 2 3 5 7
```

</details>

</details>

<details>
<summary><h3>🟡 Задача 7 · Уникални елементи</h3></summary>

Напишете функция, която приема ***два динамични масива*** от цели числа и техните размери и връща ***нов динамичен масив***, съдържащ <ins>**уникалните елементи**</ins> от двата (в ***реда на срещане***).

<details>
<summary><b>📥 Вход / 📤 Изход</b></summary>

<br>

**📥 Вход:**

```text
4
1 4 2 4
4
2 5 1 6
```

**📤 Изход:**

```text
1 4 2 5 6
```

</details>

</details>

</details>
