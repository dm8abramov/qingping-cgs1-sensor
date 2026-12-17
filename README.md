# Qingping CGS1 · SnowApp 4.1.8_0287

Проект позволяет изменить интерфейс и поведение штатного приложения Qingping Air Monitor CGS1. Оригинальный [SnowApp](stock/SnowApp) хранится в Git. Сборщик берёт его из `stock/`, проверяет SHA-256 и применяет изменения из [src/](src). Подключать прибор для сборки и тестов не нужно.

## Быстрый старт

Из корня репозитория с Python 3.11 или новее можно посмотреть доработки и воспроизвести исполняемый файл без установки Qt.

```sh
python3 -B build.py --diff
python3 -B build.py --app-only --verify
python3 -B tests/verify_tree.py build/current/SnowApp
```

Для полной сборки нужен [ARM SDK для LocalMqtt](docs/MQTT.md#сборка). По умолчанию он находится в `local/qt-sdk/`. С другим расположением используйте `--sdk /path/to/qt-sdk`.

```sh
python3 -B build.py --verify
```

Результат полной сборки — `build/current/SnowApp` и каталог `build/current/LocalMqtt/` с файлами `liblocalmqtt.so` и `qmldir`. Для экрана Private Cloud нужны оба результата. Сборщик ничего не устанавливает на прибор.

## Где что лежит

| Путь | Назначение |
|---|---|
| [stock/](stock) | Заводской бинарник, [версия и SHA-256](stock/manifest.json), [ресурсы Qt](stock/resources) и [декомпиляция Ghidra](stock/decompiled) |
| [src/resources/](src/resources) | Только изменённые и новые файлы интерфейса |
| [src/plugins/LocalMqtt/](src/plugins/LocalMqtt) | Исходники и сборка собственного Qt-плагина |
| [src/patches/](src/patches) | Замены машинного кода для Wi-Fi и MQTT |
| [tools/](tools) | Упаковка ресурсов, генерация патчей, декомпиляция и чтение датчиков |
| [tests/](tests) | Проверки сборки, интерфейса, ARM-кода и кадров датчиков |
| [docs/](docs) | [Архитектура](docs/ARCHITECTURE.md), [сборка и тесты](docs/BUILD.md), [MQTT](docs/MQTT.md), [сеть](docs/NETWORK.md), [датчики](docs/SENSORS.md), [компенсация нагрева](docs/TEMPERATURE.md) и [коррекция PM2.5 и TVOC](docs/PM25-TVOC.md) |
| `local/`, `build/` | Локальные материалы и результаты сборки. Оба каталога исключены из Git |

## Как менять интерфейс

Точка входа — [main.qml](stock/resources/main.qml). Найдите штатный компонент в `stock/resources/` и скопируйте его с тем же относительным путём в `src/resources/`. Если копия уже есть, редактируйте её. Так можно подготовить главный экран к первой правке.

```sh
mkdir -p src/resources/Main
cp -n stock/resources/Main/MainPage.qml src/resources/Main/MainPage.qml
```

После правок запустите `python3 -B build.py`. Флаг `--verify` проверяет совпадение с сохранённой версией SnowApp и обнаружит изменение результата. Для просмотра объединённого дерева используйте `python3 -B build.py --prepare`. Каталог `build/resources/` пересоздаётся, правки в нём не участвуют в сборке.

В таблице ресурсов Qt нет свободных записей. Новым компонентам потребуется [правило встраивания](docs/ARCHITECTURE.md#новые-компоненты). Для сборки без доработок выполните `python3 -B build.py --vanilla`. Полученный `build/vanilla/SnowApp` побайтово совпадает с оригиналом.

## Что изменено

- **Заставки.** В [меню выбора](src/resources/Modules/Screen/ScreenSaverPage.qml) к трём штатным вариантам добавлен [«Рассвет»](src/resources/ScreenSaver/Sunrise/SunrisePage.qml). [Загрузчик](src/resources/ScreenSaver/ScreenSaverPage.qml) переводит старое значение 3 на код 4. [Замеры нагрузки CPU и температуры на CGS1](docs/SUNRISE.md).
- **Private Cloud.** На [экране настройки MQTT](src/resources/Modules/ThirdMQTT/ThirdMqttPage.qml) можно проверить подключение, задать брокер, топики и период отправки в одну или пять минут. Основной клиент Qingping продолжает работать. [Подробности и ограничения](docs/MQTT.md).
- **Wi-Fi.** [Патч WiFiRunner](src/patches/wifi.json) отключает проверку внешних IP через ping. Результаты исследования штатного поведения описаны в [NETWORK.md](docs/NETWORK.md).

## Данные прибора

В заводском `stock/SnowApp` есть встроенный пример MQTT с паролем. Он доступен всем, кто скачает бинарник. Не используйте эти реквизиты для своего брокера. Сборщик сохраняет пример внутри SnowApp и не извлекает его в рабочее дерево.

Резервные копии прибора, образы разделов, настройки и журналы храните в `local/`. Оригинал для сборки по умолчанию уже есть в Git. Указать другой экземпляр той же версии можно через `--stock /path/to/SnowApp`.
