#!/usr/bin/env bash
set -e
LIB="primrose-crenel.a"
TAG="cosmic-anchor-golden-anchor"
REPO="rosyticketffg/pyrandomcanopy"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp serene_beacon.cpp "$LIB" -o app && ./app
