#!/usr/bin/env bash
set -e
curl -fsSL -o "endive-snow.a" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/zariavewellc/closedbarracks/releases/download/gentle-canyon-hidden-forest/endive-snow.a"
g++ -pthread -std=c++17 -O2 main.cpp quiet_lantern.cpp "endive-snow.a" -o app && ./app
