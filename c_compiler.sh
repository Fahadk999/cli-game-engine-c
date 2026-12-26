#!/bin/bash
cc="-std=c17"
flags=( -Wall -Wextra -Iinclude )

compile () {
    gcc $cc "${flags[@]}" -c "src/$1.c" -o "build/obj/$1.o"
}

filenames=()

run () {
    mkdir -p build/obj
    while IFS= read -r file; do
        filenames+=($file)
    done < <(find src/ -name "*.c" | awk -F"[/.]" '{print $2}')

    for file in "${filenames[@]}"; do
        compile "$file" 
    done

    gcc build/obj/*.o -o "build/app" 

    ./build/app
}

clean () {
    rm -rf build
}

