#!/bin/bash
# Cross-build against the target's libraries. Use the same Qt 5.9 minor series for moc and headers.
set -eu
src=$(cd "$(dirname "$0")" && pwd)
sdk=$(cd "$1" && pwd)
mkdir -p "$2/LocalMqtt"
out=$(cd "$2" && pwd)
ndk=${NDK_LLVM:-"$HOME/Library/Android/sdk/ndk/25.2.9519653/toolchains/llvm/prebuilt/darwin-x86_64"}
qt="$sdk/usr/include/arm-linux-gnueabihf/qt5"
lib="$sdk/libs/usr/lib"
target="$out/LocalMqtt/liblocalmqtt.so"
args=()
if [ "${3:-}" = test ]; then args+=(-DCGS1_TEST); fi
"$sdk/moc" "$src/settings.cpp" -o "$out/settings.moc"
"$ndk/bin/clang++" -target armv7-linux-gnueabihf -D__ANDROID__ -D__ANDROID_API__=21 \
    -mfloat-abi=hard -mfpu=neon -std=c++14 -fno-exceptions -fno-rtti -DQT_NO_DEBUG -fPIC \
    -nostdinc++ -isystem "$ndk/sysroot/usr/include/c++/v1" \
    -isystem "$ndk/sysroot/usr/include/arm-linux-androideabi" -isystem "$ndk/sysroot/usr/include" \
    -I"$qt" -I"$qt/QtCore" -I"$sdk/include" -I"$out" -Os -fvisibility=hidden \
    ${args[@]+"${args[@]}"} -c "$src/settings.cpp" -o "$out/settings.o"
"$ndk/bin/ld.lld" -m armelf_linux_eabi -shared -z defs -z relro -z now --gc-sections \
    -soname liblocalmqtt.so -o "$target" "$out/settings.o" "$lib"/libQt5{Qml,Network,Core}.so.5.9.4 \
    "$lib/libstdc++.so.6.0.20" "$sdk/libs/lib/libc-2.23.so" "$sdk/libs/lib/libgcc_s.so.1"
cp "$src/qmldir" "$out/LocalMqtt/"
