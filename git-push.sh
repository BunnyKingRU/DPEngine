#!/bin/bash

set -e

COMPILE=0
MESSAGE=()

for arg in "$@"; do
    if [ "$arg" = "-m" ]; then
        COMPILE=1
    else
        MESSAGE+=("$arg")
    fi
done

if [ ${#MESSAGE[@]} -eq 0 ]; then
    echo "Usage: ./git-push.sh [-m] commit message"
    exit 1
fi

git add -A
git commit -m "${MESSAGE[*]}"

if [ "$COMPILE" -eq 1 ]; then
    make
fi

git push
