# Сборка и проверка

Запускайте команды из корня репозитория. Базовые операции требуют Python 3.11 или новее и используют стандартную библиотеку. Оригинальный [stock/SnowApp](../stock/SnowApp) входит в Git. Версия и SHA-256 указаны в [manifest.json](../stock/manifest.json). Устройство и доступ к сети не требуются.

## Режимы сборщика

| Команда | Результат |
|---|---|
| `python3 -B build.py --diff` | Список изменённых и добавленных ресурсов, число патчей по группам и имя плагина |
| `python3 -B build.py --prepare` | Обновление объединённого дерева `build/resources/` для просмотра |
| `python3 -B build.py --vanilla` | Проверенная копия штатного приложения в `build/vanilla/SnowApp` без доработок и плагина |
| `python3 -B build.py --app-only --verify` | Сборка и проверка изменённого SnowApp без SDK |
| `python3 -B build.py --verify` | Полная сборка с LocalMqtt и проверкой SHA-256 приложения |
| `python3 -B build.py` | Полная сборка после редактирования |

`--diff` и `--prepare` запускаются отдельно. Параметр `--out DIR` задаёт каталог для бинарных результатов. Флаг `--stock PATH` позволяет взять другую копию оригинального файла. Для неё обязательна та же контрольная сумма. Обычная сборка по умолчанию записывает результат в `build/current/`. Режим `--app-only` оставляет существующие файлы плагина без изменений.

Полная сборка требует [SDK, библиотек прибора и Android NDK](MQTT.md#сборка). Путь к SDK по умолчанию — `local/qt-sdk/`. Следующая команда явно задаёт путь к SDK и каталог результата.

```sh
python3 -B build.py --sdk /path/to/qt-sdk --out build/candidate --verify
```

Флаг `--verify` сверяет только SnowApp с [src/expected.sha256](../src/expected.sha256). Для новой версии сначала соберите приложение без этого флага, проверьте изменения и затем обновите эталон. Плагин можно проверить отдельно побайтовым сравнением.

## Проверки без SDK

```sh
python3 -B tests/test_packaging.py
python3 -B build.py --vanilla
cmp stock/SnowApp build/vanilla/SnowApp
python3 -B tests/verify_tree.py --vanilla build/vanilla/SnowApp
python3 -B build.py --app-only --verify
python3 -B tests/verify_tree.py build/current/SnowApp
```

Проверки охватывают подмену ресурсов, встраивание Sunrise, защиту оригинала от записи, генерацию MQTT-патчей и соответствие индекса декомпиляции исходному дереву. Для проверки интерфейса нужен PyQt5 5.15, для эмуляции ARM — Unicorn 2.1.4, для кадров датчиков — компилятор C11.

```sh
python3 -B tests/mqtt/test_page.py
python3 -B tests/mqtt/test_arm.py build/current/SnowApp
cc -std=c11 -O2 -Wall -Wextra -Werror -Itools/sensors tests/sensors/test_frames.c -o build/test_frames
build/test_frames < tests/sensors/frames.txt
python3 -B tests/sensors/test_corrections.py --arm
```

## Побайтовое сравнение полных сборок

Сохраните эталон через `--out build/baseline` до изменения проекта. После правок используйте тот же SDK и версию компилятора.

```sh
python3 -B build.py --out build/candidate
cmp build/baseline/SnowApp build/candidate/SnowApp
cmp build/baseline/LocalMqtt/liblocalmqtt.so build/candidate/LocalMqtt/liblocalmqtt.so
cmp build/baseline/LocalMqtt/qmldir build/candidate/LocalMqtt/qmldir
```
