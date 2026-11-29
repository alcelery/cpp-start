# Практика 03 Три задачи

В этой папке собраны три небольшие программы на C++, которые демонстрируют работу с вводом/выводом, строками, математическими операциями и логическими переменными.

## Содержание
1.  [task01.cpp — Профиль студента](#task01-профиль-студента)
2.  [task02.cpp — Заказ в кафе](#task02-заказ-в-кафе)
3.  [task03.cpp — Билет на IT Meetup](#task03-билет-на-it-meetup)
4.  [practice_1-2.docx - Задания](./practice_1-2.docx)

---

## task01.cpp — Профиль студента
**Описание:** Программа запрашивает имя и группу пользователя, а затем выводит профиль студента с фиксированными данными (возраст, опыт, курс). Также она демонстрирует сохранение старого значения счетчика выполненных задач до его изменения.

**Что демонстрируется:**
*   Чтение строк с пробелами (`std::getline`).
*   Использование `boolalpha` для вывода `true/false` вместо `1/0`.
*   Создание копии переменной для отслеживания изменений.

### Пример работы:
**Ввод:**
```text
Input your name and surname: Ivan Ivanov
Input your group: IS-21
```

### Пример работы:
**Ввод:**
```text
Input your name and surname: Ivan Ivanov
Input your group: IS-21
```

**Вывод:**
```text
STUDENT PROFILE
Name: Ivan Ivanov
Group: IS-21
Course: C++
Age: 17
Expirience: 2.5 years
Ready: false
Completed before: 5
Completed after: 5
Saved completed: 0
```
*(Примечание: в коде есть логическая особенность — `tasksFin` выводится до прибавления 5, поэтому "after" равно "before". Код сохранения копии тоже выводит 0, так как копия делается до изменений).*

---

## task02.cpp — Заказ в кафе
**Описание:** Программа имитирует заказ еды. Пользователь вводит свое имя и название блюда, после чего программа рассчитывает итоговую стоимость с учетом цены за порцию, количества порций и сервисного сбора.

**Что демонстрируется:**
*   Работа с константами (`const`).
*   Арифметические операции с `double` и `int`.
*   Форматированный вывод чека.

### Пример работы:
**Ввод:**
```text
Input your name: Alex
Input your dish: Pasta
```

**Вывод:**
```text
CAFE ORDER
Customer: Alex
Dish: Pasta
Portion price: 145.5 RUB
Portions: 3
Subtotal: 436
Service fee: 20
Total: 456
Paid: false
```

---

## task03.cpp — Билет на IT Meetup
**Описание:** Программа оформляет билет на мероприятие. Она запрашивает имя участника и название события, рассчитывает полную стоимость (билеты + сбор) и имитирует процесс подтверждения и выдачи билетов.

**Что демонстрируется:**
*   Логические переменные (`bool`).
*   Сохранение предыдущих состояний (`givenTicketsBefore`, `confBefore`).
*   Изменение состояния после вывода информации.

### Пример работы:
**Ввод:**
```text
Input your name: Maria
Input your event: C++ Workshop
```

**Вывод:**
```text
IT MEETUP TICKET
Organizer: IT Top Academy
Participant: Maria
Event: "C++ Workshop"
Ticket price: 200
Tickets: 3
Service fee: 25
Total: 625
Issued before: 0
Confirmed before: false
Issued after: 3
Confirmed before: true
Saved issued: 0
```

---