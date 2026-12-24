#!/usr/bin/env bash
set -e
REPO="thisiskaia/junipergravelio"
TAG="gentle-forest-bright-forest"
LIB="vocal-cluster.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -O2 -std=c++17 -pthread main.cpp sable_crescent.cpp "$LIB" -o app && ./app
