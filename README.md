# Телефонен указател – MVC в C++

Конзолно приложение за управление на контакти, реализирано с архитектурния шаблон **Model-View-Controller** и **Observer pattern**.

---

## Компилиране

```bash
g++ -std=c++17 -Wall -o phonebook main.cpp Contact.cpp ContactModel.cpp ContactView.cpp ContactController.cpp
./phonebook
```

---

## Описание на компонентите

### `Contact`
Клас-данни, представящ един контакт (`name`, `phone`, `email`).  
Валидацията е в конструктора и хвърля `std::invalid_argument` при:
- празно `name` или `email`
- `phone` с дължина < 7 или съдържащ невалидни символи (само цифри и водещ `+`)

### `ContactModel`
Съдържа `vector<Contact>` и бизнес логиката:
- `addContact` – добавя; отказва при дублиран телефон
- `removeContact` – премахва по иле
- `search` – частично съвпадение по иле **или** телефон
- Поддържа **Observer pattern** чрез `addObserver` / `notifyObservers` – Model **не знае** нищо за View

### `ContactView`
Отговаря само за I/O – форматиран изход и четене на потребителски вход.  
Не съдържа бизнес логика. Методите са `const` където е приложимо.

### `ContactController`
Свързва Model и View. В конструктора регистрира View като Observer:
```cpp
model.addObserver([this]() {
    view.displayContacts(model.getContacts());
});
```
Методите `addContact`, `removeContact`, `searchContacts` координират входа от View и командите към Model. `run()` е основният цикъл.

---

## Примерен изход

```
===== Телефонен указател =====
(няма добавени контакти)
Общо: 0 контакта
==============================
[1] Добави контакт
[2] Премахни контакт
[3] Търси контакт
[0] Изход
Избор: 1
Въведи ime: Иван Иванов
Въведи телефон: +359888123456
Въведи email: ivan@example.com

===== Телефонен указател =====
[0] Иван Иванов | +359888123456 | ivan@example.com
Общо: 1 контакта
==============================
→ Контактът е добавен успешно.

Избор: 3
Въведи запитване: +359
→ Намерени резултати:
[0] Иван Иванов | +359888123456 | ivan@example.com
```

---

## Структура на файловете

```
phonebook/
├── Contact.h / Contact.cpp
├── ContactModel.h / ContactModel.cpp
├── ContactView.h / ContactView.cpp
├── ContactController.h / ContactController.cpp
├── main.cpp
└── README.md
```
